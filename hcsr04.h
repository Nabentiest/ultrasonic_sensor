/* 
 * File:   hcsr04.h
 * Author: soich
 *
 * Created on April 28, 2026, 9:04 PM
 */

#ifndef HCSR04_H
#define	HCSR04_H

#include <stdint.h>

#define HCSR04_TIMEOUT_US 30000UL
typedef struct{
    void (*trig_set_high)(void);
    void (*trig_set_low)(void);
    uint8_t (*echo_read)(void);
}HCSR04_t;

void HCSR04_InitSensor(HCSR04_t *sensor,
                       void (*trig_high)(void),
                       void (*trig_low)(void),
                       uint8_t (*echo_read)(void));

uint16_t HCSR04_ReadDistanceMm(HCSR04_t *sensor);


#endif	/* HCSR04_H */

