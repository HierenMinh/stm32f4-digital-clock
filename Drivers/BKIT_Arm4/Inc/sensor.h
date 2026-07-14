/*
 * sensor.h
 */

#ifndef INC_SENSOR_H_
#define INC_SENSOR_H_

/* Includes */
#include <stdint.h>

/* Functions */
void sensor_init(void);
void sensor_read(void);

uint16_t sensor_get_light(void);
uint16_t sensor_get_potentiometer(void);
float sensor_get_voltage(void);
float sensor_get_current(void);
float sensor_get_temperature(void);

#endif /* INC_SENSOR_H_ */
