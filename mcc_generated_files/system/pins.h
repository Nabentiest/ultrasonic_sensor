/**
 * Generated Pins header File
 * 
 * @file pins.h
 * 
 * @defgroup  pinsdriver Pins Driver
 * 
 * @brief This is generated driver header for pins. 
 *        This header file provides APIs for all pins selected in the GUI.
 *
 * @version Driver Version  3.0.0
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

#ifndef PINS_H
#define PINS_H

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set IO_RA0 aliases
#define TRIG1_TRIS                 TRISAbits.TRISA0
#define TRIG1_LAT                  LATAbits.LATA0
#define TRIG1_PORT                 PORTAbits.RA0
#define TRIG1_WPU                  WPUAbits.WPUA0
#define TRIG1_OD                   ODCONAbits.ODA0
#define TRIG1_ANS                  ANSELAbits.ANSA0
#define TRIG1_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define TRIG1_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define TRIG1_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define TRIG1_GetValue()           PORTAbits.RA0
#define TRIG1_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define TRIG1_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define TRIG1_SetPullup()          do { WPUAbits.WPUA0 = 1; } while(0)
#define TRIG1_ResetPullup()        do { WPUAbits.WPUA0 = 0; } while(0)
#define TRIG1_SetPushPull()        do { ODCONAbits.ODA0 = 0; } while(0)
#define TRIG1_SetOpenDrain()       do { ODCONAbits.ODA0 = 1; } while(0)
#define TRIG1_SetAnalogMode()      do { ANSELAbits.ANSA0 = 1; } while(0)
#define TRIG1_SetDigitalMode()     do { ANSELAbits.ANSA0 = 0; } while(0)
// get/set IO_RA1 aliases
#define ECHO1_TRIS                 TRISAbits.TRISA1
#define ECHO1_LAT                  LATAbits.LATA1
#define ECHO1_PORT                 PORTAbits.RA1
#define ECHO1_WPU                  WPUAbits.WPUA1
#define ECHO1_OD                   ODCONAbits.ODA1
#define ECHO1_ANS                  ANSELAbits.ANSA1
#define ECHO1_SetHigh()            do { LATAbits.LATA1 = 1; } while(0)
#define ECHO1_SetLow()             do { LATAbits.LATA1 = 0; } while(0)
#define ECHO1_Toggle()             do { LATAbits.LATA1 = ~LATAbits.LATA1; } while(0)
#define ECHO1_GetValue()           PORTAbits.RA1
#define ECHO1_SetDigitalInput()    do { TRISAbits.TRISA1 = 1; } while(0)
#define ECHO1_SetDigitalOutput()   do { TRISAbits.TRISA1 = 0; } while(0)
#define ECHO1_SetPullup()          do { WPUAbits.WPUA1 = 1; } while(0)
#define ECHO1_ResetPullup()        do { WPUAbits.WPUA1 = 0; } while(0)
#define ECHO1_SetPushPull()        do { ODCONAbits.ODA1 = 0; } while(0)
#define ECHO1_SetOpenDrain()       do { ODCONAbits.ODA1 = 1; } while(0)
#define ECHO1_SetAnalogMode()      do { ANSELAbits.ANSA1 = 1; } while(0)
#define ECHO1_SetDigitalMode()     do { ANSELAbits.ANSA1 = 0; } while(0)
// get/set IO_RA2 aliases
#define TRIG2_TRIS                 TRISAbits.TRISA2
#define TRIG2_LAT                  LATAbits.LATA2
#define TRIG2_PORT                 PORTAbits.RA2
#define TRIG2_WPU                  WPUAbits.WPUA2
#define TRIG2_OD                   ODCONAbits.ODA2
#define TRIG2_ANS                  ANSELAbits.ANSA2
#define TRIG2_SetHigh()            do { LATAbits.LATA2 = 1; } while(0)
#define TRIG2_SetLow()             do { LATAbits.LATA2 = 0; } while(0)
#define TRIG2_Toggle()             do { LATAbits.LATA2 = ~LATAbits.LATA2; } while(0)
#define TRIG2_GetValue()           PORTAbits.RA2
#define TRIG2_SetDigitalInput()    do { TRISAbits.TRISA2 = 1; } while(0)
#define TRIG2_SetDigitalOutput()   do { TRISAbits.TRISA2 = 0; } while(0)
#define TRIG2_SetPullup()          do { WPUAbits.WPUA2 = 1; } while(0)
#define TRIG2_ResetPullup()        do { WPUAbits.WPUA2 = 0; } while(0)
#define TRIG2_SetPushPull()        do { ODCONAbits.ODA2 = 0; } while(0)
#define TRIG2_SetOpenDrain()       do { ODCONAbits.ODA2 = 1; } while(0)
#define TRIG2_SetAnalogMode()      do { ANSELAbits.ANSA2 = 1; } while(0)
#define TRIG2_SetDigitalMode()     do { ANSELAbits.ANSA2 = 0; } while(0)
// get/set IO_RA3 aliases
#define ECHO2_TRIS                 TRISAbits.TRISA3
#define ECHO2_LAT                  LATAbits.LATA3
#define ECHO2_PORT                 PORTAbits.RA3
#define ECHO2_WPU                  WPUAbits.WPUA3
#define ECHO2_OD                   ODCONAbits.ODA3
#define ECHO2_ANS                  ANSELAbits.ANSA3
#define ECHO2_SetHigh()            do { LATAbits.LATA3 = 1; } while(0)
#define ECHO2_SetLow()             do { LATAbits.LATA3 = 0; } while(0)
#define ECHO2_Toggle()             do { LATAbits.LATA3 = ~LATAbits.LATA3; } while(0)
#define ECHO2_GetValue()           PORTAbits.RA3
#define ECHO2_SetDigitalInput()    do { TRISAbits.TRISA3 = 1; } while(0)
#define ECHO2_SetDigitalOutput()   do { TRISAbits.TRISA3 = 0; } while(0)
#define ECHO2_SetPullup()          do { WPUAbits.WPUA3 = 1; } while(0)
#define ECHO2_ResetPullup()        do { WPUAbits.WPUA3 = 0; } while(0)
#define ECHO2_SetPushPull()        do { ODCONAbits.ODA3 = 0; } while(0)
#define ECHO2_SetOpenDrain()       do { ODCONAbits.ODA3 = 1; } while(0)
#define ECHO2_SetAnalogMode()      do { ANSELAbits.ANSA3 = 1; } while(0)
#define ECHO2_SetDigitalMode()     do { ANSELAbits.ANSA3 = 0; } while(0)
// get/set IO_RA4 aliases
#define TRIG3_TRIS                 TRISAbits.TRISA4
#define TRIG3_LAT                  LATAbits.LATA4
#define TRIG3_PORT                 PORTAbits.RA4
#define TRIG3_WPU                  WPUAbits.WPUA4
#define TRIG3_OD                   ODCONAbits.ODA4
#define TRIG3_ANS                  ANSELAbits.ANSA4
#define TRIG3_SetHigh()            do { LATAbits.LATA4 = 1; } while(0)
#define TRIG3_SetLow()             do { LATAbits.LATA4 = 0; } while(0)
#define TRIG3_Toggle()             do { LATAbits.LATA4 = ~LATAbits.LATA4; } while(0)
#define TRIG3_GetValue()           PORTAbits.RA4
#define TRIG3_SetDigitalInput()    do { TRISAbits.TRISA4 = 1; } while(0)
#define TRIG3_SetDigitalOutput()   do { TRISAbits.TRISA4 = 0; } while(0)
#define TRIG3_SetPullup()          do { WPUAbits.WPUA4 = 1; } while(0)
#define TRIG3_ResetPullup()        do { WPUAbits.WPUA4 = 0; } while(0)
#define TRIG3_SetPushPull()        do { ODCONAbits.ODA4 = 0; } while(0)
#define TRIG3_SetOpenDrain()       do { ODCONAbits.ODA4 = 1; } while(0)
#define TRIG3_SetAnalogMode()      do { ANSELAbits.ANSA4 = 1; } while(0)
#define TRIG3_SetDigitalMode()     do { ANSELAbits.ANSA4 = 0; } while(0)
// get/set IO_RA5 aliases
#define ECHO3_TRIS                 TRISAbits.TRISA5
#define ECHO3_LAT                  LATAbits.LATA5
#define ECHO3_PORT                 PORTAbits.RA5
#define ECHO3_WPU                  WPUAbits.WPUA5
#define ECHO3_OD                   ODCONAbits.ODA5
#define ECHO3_ANS                  ANSELAbits.ANSA5
#define ECHO3_SetHigh()            do { LATAbits.LATA5 = 1; } while(0)
#define ECHO3_SetLow()             do { LATAbits.LATA5 = 0; } while(0)
#define ECHO3_Toggle()             do { LATAbits.LATA5 = ~LATAbits.LATA5; } while(0)
#define ECHO3_GetValue()           PORTAbits.RA5
#define ECHO3_SetDigitalInput()    do { TRISAbits.TRISA5 = 1; } while(0)
#define ECHO3_SetDigitalOutput()   do { TRISAbits.TRISA5 = 0; } while(0)
#define ECHO3_SetPullup()          do { WPUAbits.WPUA5 = 1; } while(0)
#define ECHO3_ResetPullup()        do { WPUAbits.WPUA5 = 0; } while(0)
#define ECHO3_SetPushPull()        do { ODCONAbits.ODA5 = 0; } while(0)
#define ECHO3_SetOpenDrain()       do { ODCONAbits.ODA5 = 1; } while(0)
#define ECHO3_SetAnalogMode()      do { ANSELAbits.ANSA5 = 1; } while(0)
#define ECHO3_SetDigitalMode()     do { ANSELAbits.ANSA5 = 0; } while(0)
// get/set IO_RC3 aliases
#define IO_RC3_TRIS                 TRISCbits.TRISC3
#define IO_RC3_LAT                  LATCbits.LATC3
#define IO_RC3_PORT                 PORTCbits.RC3
#define IO_RC3_WPU                  WPUCbits.WPUC3
#define IO_RC3_OD                   ODCONCbits.ODC3
#define IO_RC3_ANS                  ANSELCbits.ANSC3
#define IO_RC3_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define IO_RC3_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define IO_RC3_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define IO_RC3_GetValue()           PORTCbits.RC3
#define IO_RC3_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define IO_RC3_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define IO_RC3_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define IO_RC3_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define IO_RC3_SetPushPull()        do { ODCONCbits.ODC3 = 0; } while(0)
#define IO_RC3_SetOpenDrain()       do { ODCONCbits.ODC3 = 1; } while(0)
#define IO_RC3_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define IO_RC3_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)
// get/set IO_RC4 aliases
#define RX_TRIS                 TRISCbits.TRISC4
#define RX_LAT                  LATCbits.LATC4
#define RX_PORT                 PORTCbits.RC4
#define RX_WPU                  WPUCbits.WPUC4
#define RX_OD                   ODCONCbits.ODC4
#define RX_ANS                  ANSELCbits.ANSC4
#define RX_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define RX_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define RX_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define RX_GetValue()           PORTCbits.RC4
#define RX_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define RX_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define RX_SetPullup()          do { WPUCbits.WPUC4 = 1; } while(0)
#define RX_ResetPullup()        do { WPUCbits.WPUC4 = 0; } while(0)
#define RX_SetPushPull()        do { ODCONCbits.ODC4 = 0; } while(0)
#define RX_SetOpenDrain()       do { ODCONCbits.ODC4 = 1; } while(0)
#define RX_SetAnalogMode()      do { ANSELCbits.ANSC4 = 1; } while(0)
#define RX_SetDigitalMode()     do { ANSELCbits.ANSC4 = 0; } while(0)
// get/set IO_RC5 aliases
#define TX_TRIS                 TRISCbits.TRISC5
#define TX_LAT                  LATCbits.LATC5
#define TX_PORT                 PORTCbits.RC5
#define TX_WPU                  WPUCbits.WPUC5
#define TX_OD                   ODCONCbits.ODC5
#define TX_ANS                  ANSELCbits.ANSC5
#define TX_SetHigh()            do { LATCbits.LATC5 = 1; } while(0)
#define TX_SetLow()             do { LATCbits.LATC5 = 0; } while(0)
#define TX_Toggle()             do { LATCbits.LATC5 = ~LATCbits.LATC5; } while(0)
#define TX_GetValue()           PORTCbits.RC5
#define TX_SetDigitalInput()    do { TRISCbits.TRISC5 = 1; } while(0)
#define TX_SetDigitalOutput()   do { TRISCbits.TRISC5 = 0; } while(0)
#define TX_SetPullup()          do { WPUCbits.WPUC5 = 1; } while(0)
#define TX_ResetPullup()        do { WPUCbits.WPUC5 = 0; } while(0)
#define TX_SetPushPull()        do { ODCONCbits.ODC5 = 0; } while(0)
#define TX_SetOpenDrain()       do { ODCONCbits.ODC5 = 1; } while(0)
#define TX_SetAnalogMode()      do { ANSELCbits.ANSC5 = 1; } while(0)
#define TX_SetDigitalMode()     do { ANSELCbits.ANSC5 = 0; } while(0)
// get/set IO_RC7 aliases
#define LED_TRIS                 TRISCbits.TRISC7
#define LED_LAT                  LATCbits.LATC7
#define LED_PORT                 PORTCbits.RC7
#define LED_WPU                  WPUCbits.WPUC7
#define LED_OD                   ODCONCbits.ODC7
#define LED_ANS                  ANSELCbits.ANSC7
#define LED_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define LED_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define LED_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define LED_GetValue()           PORTCbits.RC7
#define LED_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define LED_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define LED_SetPullup()          do { WPUCbits.WPUC7 = 1; } while(0)
#define LED_ResetPullup()        do { WPUCbits.WPUC7 = 0; } while(0)
#define LED_SetPushPull()        do { ODCONCbits.ODC7 = 0; } while(0)
#define LED_SetOpenDrain()       do { ODCONCbits.ODC7 = 1; } while(0)
#define LED_SetAnalogMode()      do { ANSELCbits.ANSC7 = 1; } while(0)
#define LED_SetDigitalMode()     do { ANSELCbits.ANSC7 = 0; } while(0)
/**
 * @ingroup  pinsdriver
 * @brief GPIO and peripheral I/O initialization
 * @param none
 * @return none
 */
void PIN_MANAGER_Initialize (void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handling routine
 * @param none
 * @return none
 */
void PIN_MANAGER_IOC(void);


#endif // PINS_H
/**
 End of File
*/