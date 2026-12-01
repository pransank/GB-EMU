#ifndef CPU_H
#define CPU_H

#include <stdint.h>

typedef struct {
	uint8_t A;
	uint8_t B;
	uint8_t C;
	uint8_t D;
	uint8_t E;
	uint8_t H;
	uint8_t L;
	uint8_t F;
	uint16_t PC;
	uint16_t SP;
} CPU;

#endif
