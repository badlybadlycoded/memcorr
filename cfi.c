#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void pwnage() {
	printf("You've been pwned!\n");
	exit(0);
}

int expected(int x) {
	printf("expected(%x) called.\n", x);
	return x+1;
}

typedef int (*eptr_t)(int);

void defeatself() {
	eptr_t f = expected;
	f = (void *)pwnage;
	int r;
	r = f(1);
}

int main(int argc, char** argv) {
	defeatself();
	return 0;
}
