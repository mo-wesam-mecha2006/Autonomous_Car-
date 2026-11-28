#include "ADC.h"
#include <avr/io.h>

void ADC_init(ADC_Channel channel) {
    ADMUX = (ADMUX & 0xF0) | (channel & 0x0F); 
    ADCSRA |= (1 << ADEN); 
    ADC_Set_Reference(ADC_AVCC);
    ADC_Set_Prescaler(ADC_PRESCALER_128);

}
void ADC_Start_Conversion(){
    ADCSRA |= (1<< ADSC);
}

uint16_t ADC_Read() {
    while (ADCSRA & (1 << ADSC)); 
    return ADC; 
}
void ADC_Set_Reference(ADC_Reference reference) {
    ADMUX = (ADMUX & 0x3F) | (reference << 6);
}

void ADC_Set_Adjustment(ADC_Adjustment adjustment) {
    ADMUX = (ADMUX & 0xDF) | (adjustment << 5);
}
void ADC_Set_Prescaler(ADC_Prescaler prescaler) {
    ADCSRA = (ADCSRA & 0xF8) | (prescaler & 0x07);
}
