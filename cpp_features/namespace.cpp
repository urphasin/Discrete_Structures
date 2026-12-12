#include <iostream>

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