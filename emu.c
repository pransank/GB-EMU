#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "cpu.h"
#include "memory.h"


/*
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
*/



/*
typedef struct {
	uint8_t data [65536];
} Memory;
*/


int main() {
	CPU cpu  = {0};
	Memory mem = {0}; 

	printf("A Register %d \n", cpu.A);
	printf("B Register %d \n", cpu.B);
	printf("C Register%d \n", cpu.C);

	

	// File Handling
	
	FILE* fptr;
	fptr = fopen("potv.gb", "rb");

	if (fptr == NULL) {
		printf("File not found");
		return -1;
	}
	
	// load into ROM
	size_t rom_size = fread(mem.data, 1, 32768, fptr);
	fclose(fptr);
	


	cpu.PC = 0x100;
	//uint8_t opcode = mem.data[cpu.PC];
	//printf("PC: %04X | Opcode: %02X\n", cpu.PC, opcode);
	//cpu.PC++;

	/*
	if (opcode == 0x06) {
		cpu.B = mem.data[cpu.PC];
		cpu.PC++;
	}
	*/

	//printf("Register B %02X\n", cpu.B);
	//printf("Opcode: %02X \n", opcode);

	
	//dnw
	/*
	while (fgetc(fptr) != NULL) {
		printf("%d", fgetc(fptr));
	}
	*/

	//Print address and data in PC register
	/*
	 for (int i = 0; i < 10; i++) {
		printf("Address: %04X | Byte: %02X \n", cpu.PC, mem.data[cpu.PC]);

		cpu.PC++;
	}
	*/


	execute_instruction();
	
	return 0;
}


