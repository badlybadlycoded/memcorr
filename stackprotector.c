#include <stdio.h>

void kindavulnerable(char *copy) {
	int x = 1;
	char buffer[8];
	// Off by one error:
	for(int i = 0; i <= 8; i++) buffer[i] = copy[i];
	if (x==1) {
		printf("x unchanged\n");
	} else {
		printf("x changed!\n");
	}
}

int main(int argc, char** argv) {
	kindavulnerable("01234567"); // 9 chars total (counting NUL byte)
	return 0;
}
