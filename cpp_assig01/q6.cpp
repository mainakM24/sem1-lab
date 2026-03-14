#include <iostream>

class Year {
public:
  int year;
  Year(int y) {year = y;}
  bool is_leap() {
    if (year % 4 != 0) return false;
    else {
      if (year % 100 != 0) return true;
      else if (year % 400 == 0) return true;
      else return false;
    }
  }

  void print_if_leap() {
    if (is_leap()) {
      std::cout << year << " Is Leap" << std::endl;
    } else {
      std::cout << year << " Is not Leap" << std::endl;
    }
  }
};

int main(void) {
  Year y1(2100), y2(2000), y3(2003);
  y1.print_if_leap();
  y2.print_if_leap();
  y3.print_if_leap();
  return 0;
}
