#include <Arduino.h>

const uint8_t buttonPin = 2;

static uint8_t currentState;
static uint8_t nextState;

void setup()
{
    // Console output
    Serial.begin(9600);
    // UART sender
    Serial1.begin(9600);
    // Button control
    pinMode(buttonPin, INPUT_PULLUP);
    currentState = HIGH;
    nextState = HIGH;
}

void loop()
{
    currentState = digitalRead(buttonPin);
    if (currentState != nextState)
    {
        Serial.println("Sending " + String(currentState));
        if (Serial1.write(&currentState, 1) == 1)
        {
            Serial.println("Sent " + String(currentState));
            nextState = currentState;
        }
    }
    delay(100);
}