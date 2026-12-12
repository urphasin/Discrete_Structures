#include <iostream>

/*
thousands of libraries in "std" namespace. But it's bad practice
*/

// using namespace std;


/*
Better to cut down if you know exactly what you need, like:
*/

// using std::cout;

/*
still bad practice for me!.
*/


namespace first {
  int x = 5;
}

namespace second {
  int x = 6;
}

int main() {
  int x = 4;

  std::cout << second::x << std::endl;
}