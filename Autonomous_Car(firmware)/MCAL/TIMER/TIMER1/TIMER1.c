#include "TIMER1.h"
#include "../../DIO/DIO.h"
#include "../../../CONFIG.h"



void TIMER1A_Init(TIMER1_WGM_Mode mode, TIMER1_Prescaler pre, TIMER1_Compare_Output_Mode_A compare_mode)
{
    
    DIO_Pin_init(DIO_PD5, DIO_Output);

    
    TCCR1A = (TCCR1A & 0xFC) | (mode & 0x03);

    
    TCCR1B = (TCCR1B & 0xE7) | (((mode >> 2) & 0x03) << 3);

    
    TCCR1A = (TCCR1A & 0x3F) | compare_mode;

    
    TCCR1B = (TCCR1B & 0xF8) | pre;
}

void TIMER1B_Init(TIMER1_WGM_Mode mode, TIMER1_Prescaler pre, TIMER1_Compare_Output_Mode_B compare_mode)
{
    
    DIO_Pin_init(DIO_PD4, DIO_Output);

    
    TCCR1A = (TCCR1A & 0xFC) | (mode & 0x03);

    
    TCCR1B = (TCCR1B & 0xE7) | (((mode >> 2) & 0x03) << 3);

    
    TCCR1A = (TCCR1A & 0xCF) | compare_mode;

    
    TCCR1B = (TCCR1B & 0xF8) | pre;
}






void TIMER1A_Duty_cycle(uint16_t value){ //enter in %
    if(value > 100){
        OCR1A = ICR1;
    }else {
    
    OCR1A = (value * ICR1) / 100 ;

}
}
void TIMER1B_Duty_cycle(uint16_t value){
    if(value > 100){
        OCR1B = ICR1;
    }else {
        OCR1B = (value * ICR1) / 100;
    }
}

void TIMER1_Set_Top (uint16_t value){
    ICR1 = value ;
}