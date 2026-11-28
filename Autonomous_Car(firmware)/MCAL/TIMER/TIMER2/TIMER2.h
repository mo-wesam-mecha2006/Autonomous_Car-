#ifndef TIMER2_H
#define TIMER2_H

#include <avr/io.h>
#include <stdint.h>


typedef enum {
    TIMER2_Normal = 0x00,
    TIMER2_CTC = (1 << WGM21),
    TIMER2_PWM_Phase_correct = (1 << WGM20),
    TIMER2_Fast_PWM = (1 << WGM20) | (1 << WGM21)
} TIMER2_Mode;

typedef enum {
    TIMER2_Normal_Non_PWM = 0x00,
    TIMER2_Toggle_Non_PWM = (1 << COM20),
    TIMER2_Clear_Non_PWM = (1 << COM21),
    TIMER2_Set_Non_PWM = (1 << COM20) | (1 << COM21),

    TIMER2_Normal_Fast_PWM = 0x00,
    TIMER2_Reserved_Fast_PWM = (1 << COM20),
    TIMER2_Non_Inverting_Fast_PWM = (1 << COM21),
    TIMER2_Inverting_Fast_PWM = (1 << COM21) | (1 << COM20),

    TIMER2_Normal_Phase_Correct = 0x00,
    TIMER2_Reserved_Phase_Correct = (1 << COM20),
    TIMER2_Clear_Set_Phase_Correct = (1 << COM21),
    TIMER2_Set_Clear_Phase_Correct = (1 << COM21) | (1 << COM20)
} TIMER2_Compare_Output_Mode;

typedef enum {
    TIMER2_No_CLK = 0x00,
    TIMER2_NO_Pre = (1 << CS20),
    TIMER2_Pre_8 = (1 << CS21),
    TIMER2_Pre_32 = (1 << CS21) | (1 << CS20),
    TIMER2_Pre_64 = (1 << CS22),
    TIMER2_Pre_128 = (1 << CS22) | (1 << CS20),
    TIMER2_Pre_256 = (1 << CS22) | (1 << CS21),
    TIMER2_Pre_1024 = (1 << CS22) | (1 << CS21) | (1 << CS20)
} TIMER2_Prescaler;

void TIMER2_Init(TIMER2_Prescaler pre, TIMER2_Mode mode, TIMER2_Compare_Output_Mode compare_mode);
void Set_TIMER2_Prescaler(TIMER2_Prescaler value);
void Set_TIMER2_Mode(TIMER2_Mode value);
void Set_TIMER2_Compare_OUT(TIMER2_Compare_Output_Mode value);
void TIMER2_Duty_Cycle(uint16_t value);

#endif