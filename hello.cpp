#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "Hellop   main  World" << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}
        