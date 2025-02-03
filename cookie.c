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
        void *s[1];	
	s[0] = 0x0;
//	s[1] = 0xf001ed00;
	s[2] = 0x4a4a4a4a;
	s[3] = (void *)pwned;
	assert(cookie == 0x3a91cc0de2b10c00);
	return;
}

int main(int argc, char** argv) {
	illustration();
	return 0;
}
