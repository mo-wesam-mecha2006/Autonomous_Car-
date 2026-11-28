#include "DIO.H"
#include <avr/io.h>

void DIO_Pin_init(DIO_Pin pin, DIO_Mode mode){
    uint8_t port = pin / 8;
    uint8_t pin_number = pin % 8;
    switch (port){
        case 0: // PORTA
            if (mode == DIO_Output){
                DDRA |= (1 << pin_number);
            }
            else if (mode == DIO_Input){
                DDRA &= ~(1 << pin_number);
            }
            break;
        case 1: // PORTB
            if (mode == DIO_Output){
                DDRB |= (1 << pin_number);
            }
            else if (mode == DIO_Input){
                DDRB &= ~(1 << pin_number);
            }
            break;
        case 2: // PORTC
            if (mode == DIO_Output){
                DDRC |= (1 << pin_number);
            }
            else if (mode == DIO_Input){
                DDRC &= ~(1 << pin_number);
            }
            break;
        case 3: //PORTD
            if (mode == DIO_Output){
                DDRD |= (1 << pin_number);
            }
            else if (mode == DIO_Input){
                DDRD &= ~(1 << pin_number);
            }
            break;
        default:
            break;
    }
}

void DIO_Pin_set(DIO_Pin pin){
    uint8_t port = pin / 8;
    uint8_t pin_number = pin % 8 ;
    switch (port){
        case 0: // PORTA
            PORTA |= (1<<pin_number);    
            break;
        case 1: // PORTB
            PORTB |= (1<<pin_number);   
            break;
        case 2: // PORTC
            PORTC |= (1<<pin_number);   
            break;
        case 3: //PORTD
            PORTD |= (1<<pin_number);    
            break;
        default:
            break;
}
}
void DIO_Pin_clear(DIO_Pin pin){
    uint8_t port = pin / 8;
    uint8_t pin_number = pin % 8;
    switch (port){
        case 0: // PORTA
            PORTA &= ~(1 << pin_number);
            break;
        case 1: // PORTB
            PORTB &= ~(1 << pin_number);
            break;
        case 2: // PORTC
            PORTC &= ~(1 << pin_number);
            break;
        case 3: // PORTD
            PORTD &= ~(1 << pin_number);
            break;
        default:
            break;
    }
}

void DIO_Pin_toggle(DIO_Pin pin){
    uint8_t port = pin / 8;
    uint8_t pin_number = pin % 8;
    switch (port){
        case 0: // PORTA
            PORTA ^= (1 << pin_number);
            break;
        case 1: // PORTB
            PORTB ^= (1 << pin_number);
            break;
        case 2: // PORTC
            PORTC ^= (1 << pin_number);
            break;
        case 3: // PORTD
            PORTD ^= (1 << pin_number);
            break;
        default:
            break;
    }
}
DIO_State DIO_Pin_read(DIO_Pin pin){
    uint8_t port = pin / 8;
    uint8_t pin_number = pin % 8;
    switch (port){
        case 0: // PORTA
            return (PINA & (1 << pin_number)) ? DIO_High : DIO_Low;
        case 1: // PORTB
            return (PINB & (1 << pin_number)) ? DIO_High : DIO_Low;
        case 2: // PORTC
            return (PINC & (1 << pin_number)) ? DIO_High : DIO_Low;
        case 3: // PORTD
            return (PIND & (1 << pin_number)) ? DIO_High : DIO_Low;
        default:
            return DIO_Low; 
    }

}
void DIO_Pin_write(DIO_Pin pin, DIO_State value){
    uint8_t port = pin / 8;
    uint8_t pin_number = pin % 8;
    switch (port){
        case 0: // PORTA
            if (value == DIO_High){
                PORTA |= (1 << pin_number);
            }
            else if (value == DIO_Low){
                PORTA &= ~(1 << pin_number);
            }
            break;
        case 1: // PORTB
            if (value == DIO_High){
                PORTB |= (1 << pin_number);
            }
            else if (value == DIO_Low){
                PORTB &= ~(1 << pin_number);
            }
            break;
        case 2: // PORTC
            if (value == DIO_High){
                PORTC |= (1 << pin_number);
            }
            else if (value == DIO_Low){
                PORTC &= ~(1 << pin_number);
            }
            break;
        case 3: // PORTD
            if (value == DIO_High){
                PORTD |= (1 << pin_number);
            }
            else if (value == DIO_Low){
                PORTD &= ~(1 << pin_number);
            }
            break;
        default:
            break;
    }
}
