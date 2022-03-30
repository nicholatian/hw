#ifndef __BASIC_CORE_HEADER__
#define __BASIC_CORE_HEADER__


#include "../common/common.h"

#include "stdint.h"



/*
 * This is meant to be a really simple risc core.
 *
 * There are many experiments worth running related to memory management that
 * don't require building out complex, experimental cores.
 */
struct risc_core{
	uint64_t reg[32];
	uint64_t ip;
};


enum risc_opcode{
	RISC_NOP	= 0x00,
	RISC_ADD	= 0x01,
	RISC_SUB	= 0x02,
	RISC_MUL	= 0x03,
	RISC_DIV	= 0x04,
	RISC_NEG	= 0x05,
	
	RISC_XOR	= 0x10,
	RISC_AND	= 0x11,
	RISC_OR		= 0x12,
	RISC_NOT	= 0x13,
	RISC_SHL	= 0x14,
	RISC_SHR	= 0x15,
	RISC_PCT	= 0x16,
	
	RISC_LS		= 0x20,
	RISC_LSE	= 0x21,
	RISC_A		= 0x22,
	RISC_AE		= 0x23,
	RISC_EQ		= 0x24,
	
	RISC_JMP	= 0x30,
	RISC_JCC	= 0x31,
	RISC_LD		= 0x32,
	RISC_ST		= 0x33,
	RISC_MOV	= 0x34,
	
	RISC_INT	= 0x40
};





#endif
