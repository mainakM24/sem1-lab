#include <iostream>

class Pair {
private:
  int a, b;
public:
  Pair(int x, int y) {a = x; b = y;}
  friend void swap(Pair& p);
  void display() {
    std::cout << "A: " << a << ", ";
    std::cout << "B: " << b << std::endl;
  }
};

void swap(Pair &p) {
  std::cout << "Swapping...\n";
  p.a ^= p.b;
  p.b ^= p.a;
  p.a ^= p.b;
}

int main(void) {
  Pair p(2,3);
  p.display();
  swap(p);
  p.display();
  return 0;
}
