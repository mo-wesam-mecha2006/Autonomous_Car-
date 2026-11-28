#include "LED.h"

void LED_init(DIO_Pin pin) {
    DIO_Pin_init(pin, DIO_Output);
}

void LED_on(DIO_Pin pin) {
    DIO_Pin_clear(pin);//active low
}

void LED_off(DIO_Pin pin) {
    DIO_Pin_set(pin); //active low 
}

void LED_toggle(DIO_Pin pin) {
    DIO_Pin_toggle(pin);
}
