 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
*/

/*
? [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/
#include "mcc_generated_files/system/system.h"
#include "mcc_generated_files/uart/eusart.h"

#include "hcsr04.c"
#include <stdio.h>

HCSR04_t sensor1;
HCSR04_t sensor2;
HCSR04_t sensor3;

void putch(char data){
    while (!EUSART_IsTxReady()) {
        ;
    }
    EUSART_Write((uint8_t)data);
}

static void Sensor1TrigHigh(void){
    TRIG1_SetHigh();
}

static void Sensor1TrigLow(void){
    TRIG1_SetLow();
}

static uint8_t Sensor1EchoRead(void){
    return ECHO1_GetValue();
}

static void Sensor2TrigHigh(void){
    TRIG2_SetHigh();
}

static void Sensor2TrigLow(void){
    TRIG2_SetLow();
}

static uint8_t Sensor2EchoRead(void){
    return ECHO2_GetValue();
}

static void Sensor3TrigHigh(void){
    TRIG3_SetHigh();
}

static void Sensor3TrigLow(void){
    TRIG3_SetLow();
}

static uint8_t Sensor3EchoRead(void){
    return ECHO3_GetValue();
}
/*
    Main application
*/

int main(void)
{
    uint16_t d1_mm;
    uint16_t d2_mm;
    uint16_t d3_mm;
    uint16_t duty;
    
    SYSTEM_Initialize();
    
    HCSR04_InitSensor(&sensor1,
            Sensor1TrigHigh,
            Sensor1TrigLow,
            Sensor1EchoRead);
    
    HCSR04_InitSensor(&sensor2,
            Sensor2TrigHigh,
            Sensor2TrigLow,
            Sensor2EchoRead);
    
//    HCSR04_InitSensor(&sensor3,
//            Sensor3TrigHigh,
//            Sensor3TrigLow,
//            Sensor3EchoRead);
    
    // If using interrupts in PIC18 High/Low Priority Mode you need to enable the Global High and Low Interrupts 
    // If using interrupts in PIC Mid-Range Compatibility Mode you need to enable the Global and Peripheral Interrupts 
    // Use the following macros to: 

    // Enable the Peripheral Interrupts 
    //INTERRUPT_PeripheralInterruptEnable(); 
    // Disable the Peripheral Interrupts 
    //INTERRUPT_PeripheralInterruptDisable(); 

    // Enable the Global Interrupts 
    //INTERRUPT_GlobalInterruptEnable(); 
    // Disable the Global Interrupts 
    //INTERRUPT_GlobalInterruptDisable(); 
//    LED_SetHigh();

    while(1)
    {
        d1_mm = HCSR04_ReadDistanceMm(&sensor1);
        duty = (2500 / d1_mm) ; // 200*5 = 1000くらい
        if (duty > 1023) duty = 1023;
        if(d1_mm>300)duty=0;
        PWM4_LoadDutyValue(duty);
        
        __delay_ms(1);
        
        d2_mm = HCSR04_ReadDistanceMm(&sensor2);
        duty = (2500 / d2_mm) ; // 200*5 = 1000くらい
        if (duty > 1023) duty = 1023;
        if(d2_mm>300)duty=0;
        PWM3_LoadDutyValue(duty);
        
        __delay_ms(1);
//        d2_mm=0;
//        d3_mm = HCSR04_ReadDistanceMm(&sensor3);
        
        printf("%u,%u\r\n",d1_mm,d2_mm);
        
    }    
}