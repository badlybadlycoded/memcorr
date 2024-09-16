#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv) {
  long i1 = 0;
  long i2 = 0;
  char s[24] = { 0 };
  printf("&i1=%p\n&i2=%p\n&s=%p\n",&i1,&i2,s);
  if (argc == 2) {
    s[atoi(argv[1])] = 'a';
  }
  return 1;
}
