#include <Arduino.h>
#include "motor.h"

void setup()
{
    Serial.begin(115200);

    motorBegin();
}

void loop()
{
    Serial.println("Forward");
    motorForward();
    delay(2000);

    Serial.println("Stop");
    motorStop();
    delay(1000);

    Serial.println("Backward");
    motorBackward();
    delay(2000);

    Serial.println("Stop");
    motorStop();
    delay(1000);

    Serial.println("Left");
    motorLeft();
    delay(1500);

    Serial.println("Stop");
    motorStop();
    delay(1000);

    Serial.println("Right");
    motorRight();
    delay(1500);

    Serial.println("Stop");
    motorStop();
    delay(3000);
}