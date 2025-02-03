#include <stdio.h>
#include <stdlib.h>
int otherthing() {
	int x = 0xba;
	return x-1;
}
int main(int argc, char **argv) {
	char *x = "thedatasegment";
	printf("data=%p\nothercode=%p\ncode=%p\nstack=%p\notherstack=%p\nheap=%p\nmalloc=%p\n",
			x,
			otherthing,
			main,
			&argv,
			&argc,
			malloc(8),
			malloc);
	return 0;
}
