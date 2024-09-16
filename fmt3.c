#include <stdio.h>

void main(int argc, char **argv) {
  char s[128] = { 0 };
  printf("This is static: %s\n", argv[0]);
  strcat(s,"This is dynamic: ");
  strcat(s,argv[1]);
  strcat(s,"\n");
  printf(s);
  return 1;
}
