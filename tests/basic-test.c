#include "stdint.h"
#include "stdlib.h"
#include "stdio.h"


#include "../common/common.h"
#include "../ram/basic-ram.h"
#include "../core/basic-core.h"


/*
 * Here, I'm just trying to assemble a simple RISC core with some RAM and maybe
 * a simple cache hierarchy that we can do some really basic tests on. This is
 * not so much for testing particular chip features, but more just to have
 * something to start with and build later experiments on. Think of this a bit
 * like a control experiment. We can start building more experimental stuff by
 * swapping out parts of this.
 */
int main(){
	struct basic_ram	ram;
	struct risc_core	cpu;
	{
		/* build cpu*/
		ram = make_basic_ram(33554432, 2);
		cpu = make_risc_core();
		
		/* TODO: link CPU and RAM ports together */
	}
	
	int c;
	for(c = 0; c < 1000; c++){
		/* evaluate hw units */
	}
}
