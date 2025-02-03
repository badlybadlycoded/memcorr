#include <stdio.h>
#include <string.h>
class base {
	public: 
		virtual void tbr() = 0;
};
class victim : public base {
  int v;
	public: 
  virtual void tbr() {
    printf("I'm just an innocent victim\n");
  }
};

class perp : public base {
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
  base *o = &v;
  memcpy((void *)&v, (void *)&p, sizeof(victim));
  o->tbr();
}

