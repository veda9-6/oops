#include <iostream>
using namespace std;
class Shape {
public:
    virtual double area() = 0; 
    virtual ~Shape() {}         
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() override { return 3.14 * radius * radius; }
};

class Square : public Shape {
    double side;
public:
    Square(double s) : side(s) {}
    double area() override { return side * side; }
};

int main() {
 
    Circle c(5);
    Square s(4);
    
    Shape* shape1 = &c;
    Shape* shape2 = &s;
    
    cout << "Circle area: " << shape1->area() << endl;
    cout << "Square area: " << shape2->area() << endl;
    
    return 0;
}