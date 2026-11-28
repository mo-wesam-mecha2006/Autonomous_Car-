#include "ULTRASONIC.h"
#include <avr/io.h>
#include "../../CONFIG.h"
#include <util/delay.h>


#define TIMER1_TOP_PLUS_1   40000UL   /* ICR1 + 1 (50Hz عند 16MHz وقسمة 8) */
#define TIMEOUT_TICKS       60000UL   /* مهلة الانتظار بعدّات الحلقة */

static DIO_Pin us_echo, us_trig;

void ULTRASONIC_Init(DIO_Pin Echo, DIO_Pin Trig){
    us_echo = Echo;
    us_trig = Trig;
    DIO_Pin_init(us_echo, DIO_Input);
    DIO_Pin_init(us_trig, DIO_Output);
    DIO_Pin_clear(us_trig);
}

uint16_t ULTRASONIC_Reading(void){
    uint32_t timeout;
    uint16_t start, end;
    uint32_t diff;

    /* 1) نبضة Trigger مدتها 10us */
    DIO_Pin_clear(us_trig);
    _delay_us(2);
    DIO_Pin_set(us_trig);
    _delay_us(10);
    DIO_Pin_clear(us_trig);

    /* 2) انتظر ارتفاع Echo (مع مهلة) */
    timeout = TIMEOUT_TICKS;
    while (DIO_Pin_read(us_echo) == DIO_Low){
        if (--timeout == 0) return ULTRASONIC_NO_ECHO;
    }
    start = TCNT1;                      /* بداية النبضة */

    /* 3) انتظر نزول Echo (مع مهلة) */
    timeout = TIMEOUT_TICKS;
    while (DIO_Pin_read(us_echo) == DIO_High){
        if (--timeout == 0) return ULTRASONIC_NO_ECHO;
    }
    end = TCNT1;                        /* نهاية النبضة */

    /* 4) الفرق بالعدّات مع معالجة لفّة العدّاد */
    if (end >= start) diff = end - start;
    else              diff = (TIMER1_TOP_PLUS_1 - start) + end;

    /* 5) كل عدّة = 0.5us ، المسافة(سم) = الزمن(us) / 58 */
    /*    الزمن(us) = diff / 2  ->  المسافة = diff / 116 */
    return (uint16_t)(diff / 116UL);
}