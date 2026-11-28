#ifndef LED_H
#define LED_H

#include "../../MCAL/DIO/DIO.h"

void LED_init(DIO_Pin pin);
void LED_on(DIO_Pin pin);
void LED_off(DIO_Pin pin);
void LED_toggle(DIO_Pin pin);

#endif // LED_H