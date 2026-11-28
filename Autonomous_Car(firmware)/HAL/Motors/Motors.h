#ifndef MOTORS_H
#define MOTORS_H
#include <stdint.h>
#include "../../MCAL/DIO/DIO.h"
#include "../../MCAL/TIMER/TIMER0/TIMER0.h"
#include "../../MCAL/TIMER/TIMER2/TIMER2.h"


void Forward();
void Reverse();
void Turn_Right();
void Turn_Left();

void Stop();
void Motors_Init(DIO_Pin IN1 ,DIO_Pin IN2,DIO_Pin IN3,DIO_Pin IN4 );
void Motors_Set_Speed(uint16_t value);

#endif