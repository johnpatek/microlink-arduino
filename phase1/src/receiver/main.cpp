#include <Arduino.h>

const uint8_t ledPin = 8;

static uint8_t state;

void setup()
{
    Serial.begin(9600);
    Serial1.begin(9600);
    pinMode(ledPin, OUTPUT);
    state = LOW;
}

void loop()
{
    if(Serial1.available() > 0)
    {
        if (Serial1.readBytes(&state, 1) == 1)
        {
            digitalWrite(ledPin, state);
        }
    }
}