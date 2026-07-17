#include <Arduino.h>

const uint8_t buttonPin = 2;

static uint8_t currentState;
static uint8_t nextState;

void setup()
{
    Serial.begin(9600);
    Serial1.begin(9600);
    pinMode(buttonPin, INPUT_PULLUP);
}

void loop()
{
    currentState = digitalRead(buttonPin);
    if (currentState != nextState)
    {
        if (Serial1.write(&currentState, 1) == 1)
        {
            nextState = currentState;
        }
    }
}