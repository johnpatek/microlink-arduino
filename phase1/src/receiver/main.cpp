#include <Arduino.h>

const uint8_t ledPin = 8;

static uint8_t state;

void setup()
{
    // Console output
    Serial.begin(9600);
    // UART receiver
    Serial1.begin(9600);

    // LED control
    pinMode(ledPin, OUTPUT);
    state = LOW;
    digitalWrite(ledPin, state);
}

void loop()
{
    if(Serial1.available() > 0)
    {
        Serial.println("Receiving...");
        if (Serial1.readBytes(&state, 1) == 1)
        {
            Serial.println("Received " + String(state));
            digitalWrite(ledPin, !state);
        }
    }
}