#include <SoftwareSerial.h>

// ---------------- PIN CONFIGURATION ----------------

#define FENCE_SENSOR A0
#define BUZZER 8

// Arduino RX = D10, Arduino TX = D11
SoftwareSerial gsm(10, 11);

// ---------------- PROJECT SETTINGS ----------------

const float TOTAL_LENGTH = 10.0;  // Fence length in metres

// Tune this after observing normal and disturbed ADC readings.
const int DISTURBANCE_THRESHOLD = 20;

const unsigned long SMS_INTERVAL = 30000;
const unsigned long SENSOR_INTERVAL = 100;

int previousADC = 0;
bool alarmActive = false;

unsigned long lastSMS = 0;
unsigned long lastSensorRead = 0;

// ---------------- GSM INITIALIZATION ----------------

void initializeGSM()
{
    gsm.begin(9600);
    delay(1000);

    gsm.println("AT");
    delay(1000);

    gsm.println("AT+CMGF=1");  // SMS text mode
    delay(1000);
}

// ---------------- SEND SMS ----------------

void sendSMS(float distance)
{
    gsm.println("AT+CMGF=1");
    delay(500);

    gsm.println("AT+CMGS=\"+91XXXXXXXXXX\"");
    delay(1000);

    gsm.print("FENCE INTRUSION ALERT!");
    gsm.print(" Estimated location: ");
    gsm.print(distance, 2);
    gsm.println(" metres from starting point.");

    delay(500);

    gsm.write(26);  // CTRL+Z to send SMS
    delay(5000);
}

// ---------------- READ FENCE SENSOR ----------------

int readFenceSensor()
{
    long total = 0;

    // Average multiple readings to reduce noise
    for (int i = 0; i < 10; i++)
    {
        total += analogRead(FENCE_SENSOR);
        delay(5);
    }

    return total / 10;
}

// ---------------- CALCULATE DISTANCE ----------------

float calculateDistance(int adcValue)
{
    float distance =
        ((float)adcValue / 1023.0) * TOTAL_LENGTH;

    return distance;
}

// ---------------- SETUP ----------------

void setup()
{
    Serial.begin(9600);

    pinMode(FENCE_SENSOR, INPUT);
    pinMode(BUZZER, OUTPUT);

    digitalWrite(BUZZER, LOW);

    initializeGSM();

    previousADC = readFenceSensor();

    Serial.println("FIDS System Initialized");
}

// ---------------- MAIN LOOP ----------------

void loop()
{
    unsigned long currentTime = millis();

    if (currentTime - lastSensorRead >= SENSOR_INTERVAL)
    {
        lastSensorRead = currentTime;

        int currentADC = readFenceSensor();

        int difference = abs(currentADC - previousADC);

        Serial.print("ADC Value: ");
        Serial.println(currentADC);

        // Check for abnormal voltage change
        if (difference >= DISTURBANCE_THRESHOLD)
        {
            alarmActive = true;

            digitalWrite(BUZZER, HIGH);

            float intrusionDistance =
                calculateDistance(currentADC);

            Serial.print("Intrusion Detected!");
            Serial.print(" Estimated Distance: ");
            Serial.print(intrusionDistance);
            Serial.println(" metres");

            // Prevent repeated SMS messages
            if (currentTime - lastSMS >= SMS_INTERVAL)
            {
                sendSMS(intrusionDistance);
                lastSMS = millis();
            }
        }
        else
        {
            alarmActive = false;
            digitalWrite(BUZZER, LOW);
        }

        previousADC = currentADC;
    }
}
