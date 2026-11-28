#include "SERVO.h"
#include "../../MCAL/TIMER/TIMER1/TIMER1.h"
#include "../../CONFIG.h"


#define SERVO_PRESCALER     8UL
#define SERVO_TICKS_PER_SEC (F_CPU / SERVO_PRESCALER)

#define SERVO_TOP           ((SERVO_TICKS_PER_SEC / 50UL) - 1UL)   /* 20ms */
#define SERVO_MIN_COUNTS    (SERVO_TICKS_PER_SEC / 1250UL)         /* 1ms  */
#define SERVO_MAX_COUNTS    (SERVO_TICKS_PER_SEC / 400UL)          /* 2ms  */

void Turn_Servo(uint16_t angle){
    if (angle > 180){
        angle = 180;
    }
    uint32_t counts = SERVO_MIN_COUNTS +
        ((uint32_t)angle * (SERVO_MAX_COUNTS - SERVO_MIN_COUNTS)) / 180UL;
    OCR1A = (uint16_t)counts;
}

void Servo_init(void){
    TIMER1_Set_Top((uint16_t)SERVO_TOP);   /* التردد 50Hz قبل تشغيل المؤقت */
    Turn_Servo(90);                        /* زاوية ابتدائية قبل التشغيل */
    TIMER1A_Init(Mode_14, TIMER1_Pre_8, TIMER1_OCA_Non_Inverting_Fast_PWM);
}