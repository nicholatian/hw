#include "stdint.h"
#include "stdlib.h"

#include "basic-ram.h"
#include "../common/common.h"


struct basic_ram make_basic_ram(int size, int portct){
	struct basic_ram ret;
	int    i;
	
	/* make sure that size is a multiple of 64 */
	size = (size % 64)? ((size + 64) & ~0x3f) : size;
	
	ret.ports	= malloc(sizeof(struct mem_port) * portct);
	ret.memory	= malloc(sizeof(uint64_t) * size / 8);
	ret.size	= size;
	ret.portct	= portct;
	
	for(i = 0; i < portct; i++){
		ret.ports[i].mode = 0;
		ret.ports[i].peer = NULL;
	}
	
	return ret;
}
