#include "motor.h"
#include "config.h"

// PWM Configuration
const int PWM_FREQ = 1000;
const int PWM_RESOLUTION = 8;

const int PWM_CHANNEL_A = 0;
const int PWM_CHANNEL_B = 1;

//------------------------------------------------------------
// Internal Function
//------------------------------------------------------------
static void setMotorSpeed(uint8_t leftSpeed, uint8_t rightSpeed)
{
    ledcWrite(PWM_CHANNEL_A, leftSpeed);
    ledcWrite(PWM_CHANNEL_B, rightSpeed);
}

//------------------------------------------------------------
// Initialization
//------------------------------------------------------------
void motorBegin()
{
    pinMode(IN1_PIN, OUTPUT);
    pinMode(IN2_PIN, OUTPUT);

    pinMode(IN3_PIN, OUTPUT);
    pinMode(IN4_PIN, OUTPUT);

    ledcSetup(PWM_CHANNEL_A, PWM_FREQ, PWM_RESOLUTION);
    ledcSetup(PWM_CHANNEL_B, PWM_FREQ, PWM_RESOLUTION);

    ledcAttachPin(ENA_PIN, PWM_CHANNEL_A);
    ledcAttachPin(ENB_PIN, PWM_CHANNEL_B);

    motorStop();
}

//------------------------------------------------------------
// Forward
//------------------------------------------------------------
void motorForward(uint8_t speed)
{
    digitalWrite(IN1_PIN, HIGH);
    digitalWrite(IN2_PIN, LOW);

    digitalWrite(IN3_PIN, HIGH);
    digitalWrite(IN4_PIN, LOW);

    setMotorSpeed(speed, speed);
}

//------------------------------------------------------------
// Backward
//------------------------------------------------------------
void motorBackward(uint8_t speed)
{
    digitalWrite(IN1_PIN, LOW);
    digitalWrite(IN2_PIN, HIGH);

    digitalWrite(IN3_PIN, LOW);
    digitalWrite(IN4_PIN, HIGH);

    setMotorSpeed(speed, speed);
}

//------------------------------------------------------------
// Left Turn
//------------------------------------------------------------
void motorLeft(uint8_t speed)
{
    digitalWrite(IN1_PIN, LOW);
    digitalWrite(IN2_PIN, HIGH);

    digitalWrite(IN3_PIN, HIGH);
    digitalWrite(IN4_PIN, LOW);

    setMotorSpeed(speed, speed);
}

//------------------------------------------------------------
// Right Turn
//------------------------------------------------------------
void motorRight(uint8_t speed)
{
    digitalWrite(IN1_PIN, HIGH);
    digitalWrite(IN2_PIN, LOW);

    digitalWrite(IN3_PIN, LOW);
    digitalWrite(IN4_PIN, HIGH);

    setMotorSpeed(speed, speed);
}

//------------------------------------------------------------
// Stop
//------------------------------------------------------------
void motorStop()
{
    digitalWrite(IN1_PIN, LOW);
    digitalWrite(IN2_PIN, LOW);

    digitalWrite(IN3_PIN, LOW);
    digitalWrite(IN4_PIN, LOW);

    setMotorSpeed(0, 0);
}