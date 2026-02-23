#ifndef MY_BASE_FUNCTION_H
#define MY_BASE_FUNCTION_H
#include <stdint.h>
void Writer(uint32_t BRAM_DEPTH,uint32_t baseaddress);
uint32_t Reader(uint32_t BRAM_DEPTH,uint32_t baseaddress);
#endif