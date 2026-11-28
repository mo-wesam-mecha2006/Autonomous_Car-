#ifndef TIMER1_H
#define TIMER1_H 

#include <avr/io.h>
#include <stdint.h>


typedef enum {
    Mode_0 = 0,
    Mode_1 = 1,
    Mode_2 = 2,
    Mode_3 = 3,
    Mode_4 = 4,
    Mode_5 = 5,
    Mode_6 = 6,
    Mode_7 = 7,
    Mode_8 = 8,
    Mode_9 = 9,
    Mode_10 = 10,
    Mode_11 = 11,
    Mode_12 = 12,
    Mode_13 = 13,
    Mode_14 = 14,
    Mode_15 = 15
} TIMER1_WGM_Mode;


typedef enum {
    TIMER1_OCA_Normal_Non_PWM               = 0x00,
    TIMER1_OCA_Toggle_Non_PWM               = (1 << COM1A0),
    TIMER1_OCA_Clear_Non_PWM                = (1 << COM1A1),
    TIMER1_OCA_Set_Non_PWM                  = (1 << COM1A1) | (1 << COM1A0),

    TIMER1_OCA_Normal_Fast_PWM              = 0x00,
    TIMER1_OCA_Toggle_Fast_PWM_TOP          = (1 << COM1A0), /* Mode 14/15 only; reserved in other Fast PWM modes */
    TIMER1_OCA_Non_Inverting_Fast_PWM       = (1 << COM1A1),
    TIMER1_OCA_Inverting_Fast_PWM           = (1 << COM1A1) | (1 << COM1A0),

    TIMER1_OCA_Normal_Phase_Correct         = 0x00,
    TIMER1_OCA_Toggle_PC_OCR1A_TOP          = (1 << COM1A0), /* Mode 9/11 only; reserved in other PC/PFC modes */
    TIMER1_OCA_Clear_Up_Set_Down_PC         = (1 << COM1A1),
    TIMER1_OCA_Set_Up_Clear_Down_PC         = (1 << COM1A1) | (1 << COM1A0)
} TIMER1_Compare_Output_Mode_A;


typedef enum {
    TIMER1_OCB_Normal_Non_PWM               = 0x00,
    TIMER1_OCB_Toggle_Non_PWM               = (1 << COM1B0),
    TIMER1_OCB_Clear_Non_PWM                = (1 << COM1B1),
    TIMER1_OCB_Set_Non_PWM                  = (1 << COM1B1) | (1 << COM1B0),

    TIMER1_OCB_Normal_Fast_PWM              = 0x00,
    TIMER1_OCB_Reserved_Fast_PWM            = (1 << COM1B0),
    TIMER1_OCB_Non_Inverting_Fast_PWM       = (1 << COM1B1),
    TIMER1_OCB_Inverting_Fast_PWM           = (1 << COM1B1) | (1 << COM1B0),

    TIMER1_OCB_Normal_Phase_Correct         = 0x00,
    TIMER1_OCB_Reserved_Phase_Correct       = (1 << COM1B0),
    TIMER1_OCB_Clear_Up_Set_Down_PC         = (1 << COM1B1),
    TIMER1_OCB_Set_Up_Clear_Down_PC         = (1 << COM1B1) | (1 << COM1B0)
} TIMER1_Compare_Output_Mode_B;


typedef enum {
    TIMER1_No_CLK                           = 0x00,
    TIMER1_NO_Pre                           = (1 << CS10),
    TIMER1_Pre_8                            = (1 << CS11),
    TIMER1_Pre_64                           = (1 << CS11) | (1 << CS10),
    TIMER1_Pre_256                          = (1 << CS12),
    TIMER1_Pre_1024                         = (1 << CS12) | (1 << CS10),
    TIMER1_Ext_Fall                         = (1 << CS12) | (1 << CS11),
    TIMER1_Ext_Rise                         = (1 << CS12) | (1 << CS11) | (1 << CS10)
} TIMER1_Prescaler;



void TIMER1A_Init(TIMER1_WGM_Mode mode , TIMER1_Prescaler pre , TIMER1_Compare_Output_Mode_A compare_mode);
void TIMER1B_Init(TIMER1_WGM_Mode mode , TIMER1_Prescaler pre , TIMER1_Compare_Output_Mode_B compare_mode);
void TIMER1A_Duty_cycle(uint16_t value);
void TIMER1B_Duty_cycle(uint16_t value);
void TIMER1_Set_Top(uint16_t value);

#endif