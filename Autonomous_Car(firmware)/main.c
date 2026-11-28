/**
 * @file main.c
 * @author LEGION
 * @date 2026-11-20
 * @brief Main function
 */

#include "MCAL/DIO/DIO.h"
#include "HAL/LED/LED.h"
#include "HAL/LCD/LCD.h"
#include "MCAL/ADC/ADC.h"
#include "HAL/Motors/Motors.h"
#include "HAL/SERVO/SERVO.h"
#include "HAL/ULTRASONIC/ULTRASONIC.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "CONFIG.h"
#include <util/delay.h>

int main(void){
    
    uint16_t dist;

    uint16_t dist_R = 0 ;
    uint16_t dist_L = 0 ;


    LCD_Init();
    Servo_init();                      
    Turn_Servo(90);                     
    ULTRASONIC_Init(DIO_PD3, DIO_PD4);
    LCD_Clear();
    Motors_Init(DIO_PA0, DIO_PA1, DIO_PA2, DIO_PA3);
    Motors_Set_Speed(100); // takes % 

    while (1){
        
        dist = ULTRASONIC_Reading() ;
        if (dist >= 35 || dist == 0xFFFF){
            Forward();
            LCD_Clear();
            _delay_ms(2);
            LCD_String_xy (0 , 0 , "Forward");
        }
        else if (dist < 35) {
            Stop();
            LCD_Clear();
            _delay_ms(20);
            LCD_String_xy (0 , 0 , "Stop");
            LCD_String_xy (1 , 0 , "Checking around");
            Turn_Servo(0);
            _delay_ms(500);
            dist_R = ULTRASONIC_Reading() ;
            if (dist_R < 35){
                Turn_Servo(180);
                _delay_ms(500);
                dist_L = ULTRASONIC_Reading() ;
                if (dist_L < 35){
                    Turn_Servo(90);
                    _delay_ms(500);
                    dist = ULTRASONIC_Reading() ;
                    LCD_Clear();
                    while (dist < 35){
                        
                        LCD_String_xy(0,0,"Turning");
                        Turn_Right();
                        _delay_ms(100);
                        dist = ULTRASONIC_Reading();
                    }
                }else if (dist_L >= 35 || dist_L == 0xFFFF){
                    Turn_Servo(90);
                    _delay_ms(500);
                    dist = ULTRASONIC_Reading() ;
                    LCD_Clear();
                    while (dist < 35){
                        
                        LCD_String_xy(0,0,"Turning");
                        Turn_Left();
                        _delay_ms(100);
                        dist = ULTRASONIC_Reading();
                    }
                }

            }else if (dist_R >= 35 || dist_R == 0xFFFF){
                Turn_Servo(90);
                _delay_ms(500);
                dist = ULTRASONIC_Reading() ;
                LCD_Clear();
                while(dist < 35 ){
                    
                    LCD_String_xy(0,0,"Turning");
                    Turn_Right();
                    _delay_ms(100);
                    dist = ULTRASONIC_Reading();

                }
            }
        }

    }
    return 0;
}