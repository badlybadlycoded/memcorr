#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

void vulnerable(char *arg, size_t len) {
	char localbuffer[sizeof(void *)];
	memcpy(localbuffer,arg,len);
	return;
}

int main(int argc, char **argv) {
	char *longarg = calloc(16,sizeof(void *));
	int i;
	// put the address of the libc call on the stack
	void *shaddr = &&shellcode;
	// get its address so I can read it like a string
	char *thing = (char *)&shaddr;
	// how many words of stack should I fill?
	int count = (argc > 1) ? atoi(argv[1]) : 1;
	//  fill count-1 words with 'a' and then write the call address
	char *la = longarg;
        for(i = 0; i < (count-1)*sizeof(void *); i++) *(la++)='a';
        for(i = 0; i < sizeof(void*); i++) *(la++) = thing[i];  
	// make the call
	vulnerable(longarg,count*(sizeof(void *)));
	if (argc < 0) { // putting a call to system in the code segment
shellcode:
		system("/bin/sh");
	}
	return 0;
}
