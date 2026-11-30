#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "Hellop     World" << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}
