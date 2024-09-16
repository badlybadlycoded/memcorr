#include <stdio.h>
#include <stdint.h>
#include <assert.h>

void pwned() {
	asm("pushq %rsp"); // mac thing: stack alignmnent
	system("/bin/sh");
	return;
}

void illustration() {
	uint64_t cookie = 0x3a91cc0de2b10c00;
        void *s[3];	
	int local;
	//s[3] = 0xf001ed00;
	s[5] = (void *)pwned;
	assert(cookie == 0x3a91cc0de2b10c00);
	return;
}

int main(int argc, char** argv) {
	illustration();
	return 0;
}
