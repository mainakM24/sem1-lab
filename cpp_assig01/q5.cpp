#include<iostream>

class Complex {
private:
  int img;
  int real;
public:
  Complex() {img  = 0; real = 0;}
  Complex(int r) {real = r;}
  Complex(int r, int i) {real = r; img  = i;}

  Complex sum(Complex a, Complex b) {
    return Complex(a.real + b.real, a.img + b.img);
  }

  void show() {
    std::cout << real;
    if (img != 0) std::cout << " + " << img << "i"; 
    std::cout << std::endl;
  }
};

int main(void) {
  Complex a(1,2), b(3), c;

  std::cout << "a = ";
  a.show();
  std::cout << "b = ";
  b.show();

  c = c.sum(a, b);
  std::cout << "a + b = ";
  c.show();
  return 0;
}
