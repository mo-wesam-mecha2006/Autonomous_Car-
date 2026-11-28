#ifndef DIO_H 
#define DIO_H

#include <stdint.h>

typedef enum {
   
    DIO_PA0,
    DIO_PA1,
    DIO_PA2,
    DIO_PA3,
    DIO_PA4,
    DIO_PA5,
    DIO_PA6,
    DIO_PA7,

    DIO_PB0,
    DIO_PB1,
    DIO_PB2,
    DIO_PB3,
    DIO_PB4,
    DIO_PB5,
    DIO_PB6,
    DIO_PB7,

    DIO_PC0,
    DIO_PC1,
    DIO_PC2,
    DIO_PC3,
    DIO_PC4,
    DIO_PC5,
    DIO_PC6,
    DIO_PC7,

    DIO_PD0,
    DIO_PD1,
    DIO_PD2,
    DIO_PD3,
    DIO_PD4,
    DIO_PD5,
    DIO_PD6,
    DIO_PD7
} DIO_Pin;

typedef enum {
    DIO_Low ,
    DIO_High
}DIO_State;


typedef enum {
    DIO_Input,
    DIO_Output
}DIO_Mode;

void DIO_Pin_init(DIO_Pin pin, DIO_Mode mode);
void DIO_Pin_set(DIO_Pin pin);
void DIO_Pin_clear(DIO_Pin pin);
void DIO_Pin_toggle(DIO_Pin pin);
void DIO_Pin_write(DIO_Pin pin, DIO_State value);
DIO_State DIO_Pin_read(DIO_Pin pin);

#endif 

