#ifndef __COMMON_HEADER__
#define __COMMON_HEADER__


#include "stdint.h"


enum mem_mode{
	MM_NONE		= 0,
	MM_LOAD		= 1,
	MM_STORE	= 2,
	MM_PREFETCH	= 3
};


struct mem_port{
	uint64_t		val;
	uint64_t		addr;
	uint64_t		port_id;
	enum mem_mode	mode;
	void*			peer;
};


#endif
