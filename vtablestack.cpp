#include <stdio.h>
#include <string.h>

class victim {
  int v;
	public: 
  virtual void tbr() {
    printf("I'm just an innocent victim\n");
  }
};

class perp {
  int p;
	public: 
  virtual void tbr() {
    printf("Got you now!\n");
  }
};

int main(int argc, char** argv) {
  victim v;
  int space = 0;
  perp p;
  memcpy((void *)&v, (void *)&p, sizeof(victim));
  (&v)->tbr();
}

