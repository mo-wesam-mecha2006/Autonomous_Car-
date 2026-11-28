#include "Motors.h"


static DIO_Pin m_IN1, m_IN2, m_IN3, m_IN4;

// TIMER0 for Motor1 and TIMER2 for Motor2
void Motors_Init(DIO_Pin IN1, DIO_Pin IN2, DIO_Pin IN3, DIO_Pin IN4){
    
    m_IN1 = IN1;
    m_IN2 = IN2;
    m_IN3 = IN3;
    m_IN4 = IN4;

    DIO_Pin_init(DIO_PD7,DIO_Output);
    DIO_Pin_init(DIO_PB3,DIO_Output);
    DIO_Pin_init(IN1, DIO_Output);
    DIO_Pin_init(IN2, DIO_Output);
    DIO_Pin_init(IN3, DIO_Output);
    DIO_Pin_init(IN4, DIO_Output);
    TIMER0_Init(TIMER0_Pre_64, TIMER0_Fast_PWM, TIMER0_Non_Inverting_Fast_PWM);
    TIMER2_Init(TIMER2_Pre_64, TIMER2_Fast_PWM, TIMER2_Non_Inverting_Fast_PWM);
    Motors_Set_Speed(0); 
   
}

void Forward(void){
    
    DIO_Pin_set(m_IN1);
    DIO_Pin_clear(m_IN2);

    
    DIO_Pin_set(m_IN3);
    DIO_Pin_clear(m_IN4);
}

void Reverse(void){
    
    DIO_Pin_clear(m_IN1);
    DIO_Pin_set(m_IN2);

    
    DIO_Pin_clear(m_IN3);
    DIO_Pin_set(m_IN4);
}

void Turn_Right(void){
    
    DIO_Pin_set(m_IN3);
    DIO_Pin_clear(m_IN4);

    DIO_Pin_clear(m_IN1);
    DIO_Pin_set(m_IN2);
}

void Turn_Left(void){
    
    DIO_Pin_set(m_IN1);
    DIO_Pin_clear(m_IN2);

    DIO_Pin_clear(m_IN3);
    DIO_Pin_set(m_IN4);

}

void Stop(void){
    
    DIO_Pin_clear(m_IN1);
    DIO_Pin_clear(m_IN2);

    
    DIO_Pin_clear(m_IN3);
    DIO_Pin_clear(m_IN4);
}

void Motors_Set_Speed(uint16_t value){
    TIMER2_Duty_Cycle(value);
    TIMER0_Duty_Cycle(value);
}