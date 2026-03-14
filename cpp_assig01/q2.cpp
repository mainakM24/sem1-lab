#include <iostream>
#include <cmath>

class Triangle {
private:
  float a, b, c;
public:
  float get_area();
  float get_perimeter();

  void set_sides() {
    std::cout << "Enter side A: ";
    std::cin >> a;
    std::cout << "Enter side B: ";
    std::cin >> b;
    std::cout << "Enter side C: ";
    std::cin >> c;
  }

  void display_data() {
    std::cout << "Perimeter: " << get_perimeter() << std::endl;
    std::cout << "Area: " << get_area() << std::endl;
  }
};

float Triangle::get_perimeter() {
  return a + b + c;
}

float Triangle::get_area() {
  float s = (get_perimeter() / 2.0f);
  return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main(void) {
  Triangle triangle;

  triangle.set_sides();
  triangle.display_data();

  return 0;
}
