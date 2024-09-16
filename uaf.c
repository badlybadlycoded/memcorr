#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {
  char *p = malloc(sizeof(long));
  strcpy(p, "hello");
  free(p);
  int *x = malloc(sizeof(long));
  *x = 65;
  printf("%8s\n", p);
  return 1;
}
