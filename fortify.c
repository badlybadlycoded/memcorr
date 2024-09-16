#include <stdio.h>
#include <string.h>

void kindavulnerable(char *copy) {
	char extrabuffer[4]; // "above" buffer
	char buffer[8];
	strcpy(buffer, copy);
}

int main(int argc, char** argv) {
	kindavulnerable("01234567"); // 9 chars total (counting NUL byte)
	return 0;
}
