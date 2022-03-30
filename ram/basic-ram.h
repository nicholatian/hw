#ifndef __BASIC_RAM_HEADER__
#define __BASIC_RAM_HEADER__


#include "../common/common.h"

#include "stdint.h"




/*
 * TODO: add a work queue so that we can simulate memory latency
 */
struct basic_ram{
	struct mem_port*	ports;
	uint64_t*			memory;
	int					size, portct;
};


struct basic_ram make_basic_ram(int, int);




#endif
