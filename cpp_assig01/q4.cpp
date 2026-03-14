#include<iostream>

class Pattern {
public:
  int lines;
  Pattern(int count) {
    lines = count;
  }
  void display() {
    for (int line = 0; line < lines; ++line) {
      std::string gap(line, ' ');
      std::string symbol(2 * (lines - line) - 1, '*');
      std::cout << gap << symbol << std::endl;
    }
  }
};

int main(void) {
  int line_count;
  std::cout << "Enter line count: ";
  std::cin >> line_count;
  Pattern p(line_count);
  p.display();
  return 0;
}
