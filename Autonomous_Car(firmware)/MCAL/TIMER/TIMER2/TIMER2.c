#include "TIMER2.h"
#include "../../DIO/DIO.h"

void TIMER2_Init(TIMER2_Prescaler pre, TIMER2_Mode mode, TIMER2_Compare_Output_Mode compare_mode) {
    DIO_Pin_init(DIO_PD7, DIO_Output);
    TCCR2 = pre | mode | compare_mode;
}

void Set_TIMER2_Prescaler(TIMER2_Prescaler value) {
    TCCR2 = (TCCR2 & 0xF8) | value;
}

void Set_TIMER2_Mode(TIMER2_Mode value) {
    TCCR2 = (TCCR2 & 0xB7) | value;
}

void Set_TIMER2_Compare_OUT(TIMER2_Compare_Output_Mode value) {
    TCCR2 = (TCCR2 & 0xCF) | value;
}

void TIMER2_Duty_Cycle(uint16_t value) {
    if (value > 100) {
        OCR2 = 255;
    } else {
        OCR2 = (value * 255) / 100;
    }
}