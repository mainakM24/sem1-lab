#include <iostream>

inline int square(int num) {
  return num * num;
}

int main(void) {
  int n = 5;
  int sqr_of_n = square(n);

  std::cout << "Square of " << n << " is: " << sqr_of_n;
  std::cout << std::endl;
  return 0;
}
