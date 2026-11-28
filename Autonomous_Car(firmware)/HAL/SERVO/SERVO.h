#ifndef SERVO_H
#define SERVO_H

#include <stdint.h>

/* يهيّئ Timer1 على PD5 (OC1A) بتردد 50Hz. يُستدعى مرة واحدة. */
void Servo_init(void);

/* angle من 0 إلى 180 درجة (أي قيمة أكبر تُقصّ إلى 180) */
void Turn_Servo(uint16_t angle);

#endif