#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
	char *x = "thedatasegment";
	printf("data=%p\ncode=%p\nstack=%p\nheap=%p\nmalloc=%p\n",x,main,&argv,malloc(8),malloc);
	
}
