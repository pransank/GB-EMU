#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "cpu.h"
#include "memory.h"
#include "opcode.h"

void excecute_instruction (CPU *cpu, Memory *mem) {
	uint8_t opcode = mem->data[cpu->PC];
	cpu->PC++;
}	
	


int main() {
	execute_instruction();
	return 0;
}
