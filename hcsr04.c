#include "hcsr04.h"
#include "mcc_generated_files/system/system.h"
#include "mcc_generated_files/timer/tmr1.h"

static uint16_t HCSR04_MeasureEchoUs(HCSR04_t *sensor)
{
    uint16_t count;
    uint32_t timeout;

    sensor->trig_set_low();
    __delay_us(2);

    sensor->trig_set_high();
//    LED_SetHigh();
    __delay_us(10);
    sensor->trig_set_low();
//    LED_SetLow();  

    timeout = HCSR04_TIMEOUT_US;
    while (sensor->echo_read() == 0) {
//        LED_SetHigh(); 
        __delay_us(1);
        if (--timeout == 0) {
//            LED_SetLow();
            return 65535;
        }
    }

    TMR1_CounterSet(0);
    TMR1_Start();

    timeout = HCSR04_TIMEOUT_US;
    while (sensor->echo_read() == 1) {
//        LED_SetHigh();
        __delay_us(1);
        if (--timeout == 0) {
            TMR1_Stop();
//            LED_SetLow();
            return 65534;
        }
    }

    TMR1_Stop();

    count = TMR1_CounterGet();
    return count * 2;
}

void HCSR04_InitSensor
(HCSR04_t *sensor,
        void (*trig_high)(void),
        void (*trig_low)(void),
        uint8_t (*echo_read)(void)){
    sensor->trig_set_high=trig_high;
    sensor->trig_set_low=trig_low;
    sensor->echo_read = echo_read;
}

uint16_t HCSR04_ReadDistanceMm(HCSR04_t *sensor){
    uint16_t echo_us = HCSR04_MeasureEchoUs(sensor);

    if (echo_us == 65535) {
        return 9991;   // ECHOがHighにならない
    }

    if (echo_us == 65534) {
        return 9992;   // ECHOがHighのまま戻らない
    }

    if (echo_us == 0) {
        return 0;
    }

    if (echo_us > 2000) {
        return 9993;   // 測定範囲外
    }

    return (uint16_t)(((uint32_t)echo_us * 343UL) / 2000UL);
}