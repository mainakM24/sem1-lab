#include<iostream>

class Complex {
private:
  int real, img;
public:
  Complex(int r, int i) {real = r; img = i;}
  Complex(int r) {real = r; img = 0;}
  Complex() {real = 0; img = 0;}

  void display();
  friend Complex add(Complex &a, Complex &b);
};

Complex add(Complex &a, Complex &b) {
  return Complex(a.real + b.real, a.img + b.img);
}

void Complex::display() {
  std::cout << real;
  if (img != 0) std::cout << " + " << img << "i\n";
  else if (img < 0) std::cout << " - " << img << "i\n";
  else if (img > 0) std::cout << " + " << img << "i\n";
}


int main(void) {
  Complex a(33, 34);
  Complex b(34, 35);

  std::cout << "Complex a = ";
  a.display();
  std::cout << "Complex b = ";
  b.display();

  Complex c = add(a, b);
  std::cout << "Complex (a + b) = ";
  c.display();
  return 0;
}
