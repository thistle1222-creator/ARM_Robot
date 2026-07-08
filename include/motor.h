#pragma once

#include <Arduino.h>

void motorBegin();

void motorForward(uint8_t speed = 180);
void motorBackward(uint8_t speed = 180);

void motorLeft(uint8_t speed = 170);
void motorRight(uint8_t speed = 170);

void motorStop();