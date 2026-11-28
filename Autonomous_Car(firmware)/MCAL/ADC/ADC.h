#ifndef ADC_H
#define ADC_H 

#include <stdint.h>
typedef enum {
    ADC_Channel_0,
    ADC_Channel_1,
    ADC_Channel_2,
    ADC_Channel_3,
    ADC_Channel_4,
    ADC_Channel_5,
    ADC_Channel_6,
    ADC_Channel_7
}ADC_Channel;

typedef enum {
    ADC_AREF,
    ADC_AVCC,
    ADC_INTERNAL
}ADC_Reference;

typedef enum {
    ADC_LEFT_ADJUST,
    ADC_RIGHT_ADJUST
}ADC_Adjustment;
typedef enum {
    ADC_PRESCALER_2,
    ADC_PRESCALER_4,
    ADC_PRESCALER_8,
    ADC_PRESCALER_16,
    ADC_PRESCALER_32,
    ADC_PRESCALER_64,
    ADC_PRESCALER_128
}ADC_Prescaler;
void ADC_init(ADC_Channel channel);
void ADC_Start_Conversion();
uint16_t ADC_Read();
void ADC_Set_Reference(ADC_Reference reference);
void ADC_Set_Prescaler(ADC_Prescaler prescaler);
void ADC_Set_Adjustment(ADC_Adjustment adjustment);


#endif 