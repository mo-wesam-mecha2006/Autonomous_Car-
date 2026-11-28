#include "TIMER0.h" 
#include "../../DIO/DIO.h"


void TIMER0_Init(TIMER0_prescaler pre , TIMER0_Mode mode , TIMER0_Compare_Output_Mode compare_mode){
    DIO_Pin_init( DIO_PB3 , DIO_Output );
    TCCR0 = pre | mode | compare_mode ;

}

void Set_TIMER0_Prescaler(TIMER0_prescaler value){
    TCCR0 = (TCCR0 & 0xF8) | value ;
}

void Set_TIMER0_Mode (TIMER0_Mode value){
    TCCR0 = (TCCR0 & 0xB7) | value  ;
}

void Set_TIMER0_Compare_OUT(TIMER0_Compare_Output_Mode value){
    
    TCCR0 = (TCCR0 & 0xCF) | value ;
}


void TIMER0_Duty_Cycle(uint16_t value){ // put here % 
    if (value > 100){
        OCR0 = 255 ;
    }else {
    
    OCR0 = (value * 255) / 100 ;
    }
}

