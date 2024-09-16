#include <string.h>

void func(char *str) {
  char buf[8];
  strcpy(buf,str);
  // do_something(buf);
}

int main(int argc, char **argv) {
//  func("AAAAAAAAAAAAAAAAAAAAAAAABCDEFGHI");
  func("CDEFGHI");
  return 0;
}
