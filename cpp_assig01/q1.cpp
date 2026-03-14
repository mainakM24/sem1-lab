#include <iostream>

#define PI 3.14

class Circle {
private:
    float radius;
protected:
    float get_radius() { return radius; }
public:
    void set_radius(float rad) { radius = rad; } 
};

class Shape : public Circle{
public:
    float get_area() {
        //accesing protected method from derived class
        float r = get_radius();
        return PI * r * r;
    }
};

int main(void) {
    Shape circle;
    float radius;

    std::cout << "Enter Radius: ";
    std::cin >> radius;

    //Setting private member with public method
    circle.set_radius(radius); 

    std::cout << "Area: " << circle.get_area() << std::endl;

    return 0;
}
