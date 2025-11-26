/*
 * command.h
 *
 *  Created on: Nov 14, 2025
 *      Author: ACER
 */

#ifndef INC_COMMAND_H_
#define INC_COMMAND_H_

#define MAX_BUFFER_SIZE 30
extern uint8_t buffer[MAX_BUFFER_SIZE];
extern uint8_t index_buffer;
extern uint8_t buffer_flag;

void command_parser_fsm();

#endif /* INC_COMMAND_H_ */
