/*
 * communication.h
 *
 *  Created on: Nov 14, 2025
 *      Author: ACER
 */

#ifndef INC_COMMUNICATION_H_
#define INC_COMMUNICATION_H_


extern uint8_t ADC_request_flag;
extern ADC_HandleTypeDef hadc1;
extern uint16_t ADC_value;
extern char str[20];
extern UART_HandleTypeDef huart2;
extern int getval;

void uart_fsm(void);

#endif /* INC_COMMUNICATION_H_ */
