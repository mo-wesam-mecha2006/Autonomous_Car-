#ifndef ULTRASONIC_H
#define ULTRASONIC_H

#include <stdint.h>
#include "../../MCAL/DIO/DIO.h"

#define ULTRASONIC_NO_ECHO  0xFFFF   

void ULTRASONIC_Init(DIO_Pin Echo, DIO_Pin Trig);
uint16_t ULTRASONIC_Reading(void);   

#endif