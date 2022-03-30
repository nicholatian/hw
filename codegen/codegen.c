#include "stdint.h"
#include "stdlib.h"

#include "codegen.h"


/*
 * We eventually will need another data structure involved here to track things
 * like labels and addresses for jumps, etc.
 */
int writeLine(char* text, int start, int end, uint8_t* buffer){
	int  len    = end - start;
	int* terms  = alloca(sizeof(int) * len);
	int  termIx = 0;
	int  i;
	char last   = ' ';
	/* get whitespace-separated terms */
	for(i = start; i < end; i++){
		if((last <= ' ') && (text[i] > ' ')){
			terms[termIx] = i;
			termIx++;
		}
		last = text[i];
	}
	return 0;
}



int assembler(char* text, int len, uint8_t** buffer, int* buflen){
	int i;
	int lastLine  = 0;
	int codeIx    = 0;
	uint8_t* code = malloc(len * 8);
	
	for(i = 0; i < len; i++){
		if(text[i] == '\n'){
			int start = lastLine;
			int end   = i;
			
			/* process line */
			int ix    = writeLine(text, start, end, &buffer[codeIx]);
			if(ix < 0) return start;
			codeIx   += ix;
			lastLine  = i+1;
		}
	}
	
	*buffer = malloc(codeIx);
	*buflen = codeIx;
	for(i = 0; i < codeIx; i++) buffer[i] = code[i];
	free(code);
	return 0;
}
