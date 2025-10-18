#include <iostream>
using namespace std;

class Math {
public:
    int square(int x) { return x * x; }
    double square(double x) { return x * x; }
};
 
class Shape {
public:
    virtual void draw() { cout << "Drawing shape" << endl; }
};

class Circle : public Shape {
public:
    void draw() override { cout << "Drawing circle" << endl; }
};

class Square : public Shape {
public:
    void draw() override { cout << "Drawing square" << endl; }
};

int main() {
    Math m;
    cout << "Square of 5: " << m.square(5) << endl;
    cout << "Square of 2.5: " << m.square(2.5) << endl;
    
   
    Shape* s;
    Circle c;
    Square sq;
    
    s = &c;
    s->draw();  
    
    s = &sq;
    s->draw(); 
    
    return 0;
}