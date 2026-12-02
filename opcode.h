#ifndef OPCODE_H
#define OPCODE_H

#include <stdint.h>
#include "cpu.h"
#include "memory.h"

void excecute_instruction (CPU *cpu, Memory *mem);

#endif
