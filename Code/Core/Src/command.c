/*
 * command.c
 *
 *  Created on: Nov 14, 2025
 *      Author: ACER
 */
#include "main.h"
#include "command.h"
#include "communication.h"
#include <string.h>
#define MAX_BUFFER_SIZE 30
uint8_t buffer[MAX_BUFFER_SIZE];
uint8_t index_buffer = 0;
uint8_t buffer_flag = 0;
int pre_cmd;
int count = 0;


void command_parser_fsm(){
	if(buffer_flag == 1) {
	    buffer[index_buffer] = '\0';

		if(strncmp((char*)buffer, "!OK#", 4) == 0) {
			ADC_request_flag = 0;
			index_buffer = 0;
			memset(buffer, 0, MAX_BUFFER_SIZE);
			pre_cmd = 0;
		}
	    if(strncmp((char*)buffer, "!RST#/n", 6) == 0 || strncmp((char*)buffer, "!RST#", 5) == 0) {
			getval = 1;
	        ADC_request_flag = 1;
	        pre_cmd = 1;
			index_buffer = 0;
			memset(buffer, 0, MAX_BUFFER_SIZE);
	    } else {
			index_buffer = 0;
			memset(buffer, 0, MAX_BUFFER_SIZE);
	    }
	    buffer_flag = 0;
	}


    if(pre_cmd == 1) {
    	count++;
        if(count >= 6) {
            ADC_request_flag = 1;
            count = 0;
        }
    }
}

