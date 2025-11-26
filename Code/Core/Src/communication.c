/*
 * communication.c
 *
 *  Created on: Nov 14, 2025
 *      Author: ACER
 */
#include "main.h"
#include "communication.h"
#include <stdio.h>


uint8_t ADC_request_flag;
ADC_HandleTypeDef hadc1;
uint16_t ADC_value;
char str[20];
UART_HandleTypeDef huart2;
int getval = 0;

void uart_fsm(){
    if(ADC_request_flag) {
		if(getval) {
			ADC_value = HAL_ADC_GetValue (& hadc1 );
			getval = 0;
		}
		HAL_UART_Transmit (& huart2 , ( void *) str , sprintf (str , "\r\n!ADC=%u#", ADC_value ), 1000);
		ADC_request_flag = 0;

    }
}

