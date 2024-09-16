#include <stdio.h>

char buf[512] = {0};
int x = 0x10203040;

void fmt() {
	int *to_set = &x;
	// replace 1 in  %1$ with different values to find location of to_set on stack
	sprintf(buf,"%17p%1$hhn");
	return;
}

int main(int argc, char **argv) {
	fmt();
	printf("&x=%p\nbuf=%s\nx=%x\n",&x,buf,x);
	return 0;
}	

