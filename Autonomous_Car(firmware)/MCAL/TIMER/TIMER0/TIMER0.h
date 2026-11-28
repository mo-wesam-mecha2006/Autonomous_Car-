#ifndef TIMER0_H
#define TIMER0_H
#include <avr/io.h>
#include <stdint.h>

// TIMER0 
typedef enum {
    TIMER0_Normal = 0X00 ,
    TIMER0_CTC = (1<<WGM01),
    TIMER0_PWM_Phase_correct = (1<<WGM00)  ,
    TIMER0_Fast_PWM = (1<<WGM00) | (1<<WGM01) ,
}TIMER0_Mode;

typedef enum {
    TIMER0_Normal_Non_PWM = 0X00,
    TIMER0_Toggle_Non_PWM = (1<<COM00),
    TIMER0_Clear_Non_PWM = (1<<COM01),
    TIMER0_Set_Non_PWM = (1<<COM00) | (1<<COM01),
    TIMER0_Normal_Fast_PWM = 0X00,
    TIMER0_Reserved_Fast_PWM = (1<<COM00) ,
    TIMER0_Non_Inverting_Fast_PWM = (1<<COM01),
    TIMER0_Inverting_Fast_PWM = (1<<COM01) | (1<<COM00),
    TIMER0_Normal_Phase_Correct = 0X00,
    TIMER0_Reserved_Phase_Correct = (1<<COM00),
    TIMER0_Clear_Set_Phase_Correct = (1<<COM01) , 
    TIMER0_Set_Clear_Phase_Correct = (1<<COM01) | (1<<COM00)
}TIMER0_Compare_Output_Mode;

typedef enum {
    TIMER0_No_CLK = 0X00,
    TIMER0_NO_Pre = (1<<CS00),
    TIMER0_Pre_8 = (1<<CS01),
    TIMER0_Pre_64 = (1<<CS00) | (1<<CS01),
    TIMER0_Pre_256 = (1<<CS02) ,
    TIMER0_Pre_1024 = (1<<CS02) |  (1<<CS00),
    TIMER0_Ext_Fall = (1<<CS02) | (1<<CS01) ,
    TIMER0_Ext_Rise = (1<<CS02) | (1<<CS01) | (1<<CS00)
}TIMER0_prescaler;

void TIMER0_Init(TIMER0_prescaler pre , TIMER0_Mode mode , TIMER0_Compare_Output_Mode compare_mode);
void Set_TIMER0_Prescaler(TIMER0_prescaler value);
void Set_TIMER0_Mode(TIMER0_Mode value);
void Set_TIMER0_Compare_OUT(TIMER0_Compare_Output_Mode value);
void TIMER0_Duty_Cycle(uint16_t value);



#endif
