#include <iostream>
#include <cmath>
using namespace std;
class Shape {
protected:
    string name;
    string color;

public:
    
    Shape(string n = "Shape", string c = "Black") : name(n), color(c) {}
    virtual ~Shape() {
        cout << "Shape destructor: " << name << endl;
    }
    virtual double calculateArea() {
        cout << "Calculating area for generic shape" << endl;
        return 0.0;
    }
    virtual double calculatePerimeter() {
        cout << "Calculating perimeter for generic shape" << endl;
        return 0.0;
    }
    virtual void display() {
        cout << "Shape: " << name << ", Color: " << color << endl;
    }
    string getName() { return name; }
    string getColor() { return color; }
    void setName(string n) { name = n; }
    void setColor(string c) { color = c; }
};
class Rectangle : public Shape {
private:
    double length;
    double width;

public:

    Rectangle(double l = 1.0, double w = 1.0, string n = "Rectangle", string c = "Red") 
        : Shape(n, c), length(l), width(w) {}

    ~Rectangle() {
        cout << "Rectangle destructor: " << name << endl;
    }

    double calculateArea() override {
        return length * width;
    }

    double calculatePerimeter() override {
        return 2 * (length + width);
    }
    void display() override {
        cout << "Rectangle - Name: " << name 
             << ", Color: " << color 
             << ", Length: " << length 
             << ", Width: " << width 
             << ", Area: " << calculateArea()
             << ", Perimeter: " << calculatePerimeter() << endl;
    }
    bool isSquare() {
        return length == width;
    }

    double getDiagonal() {
        return sqrt(length * length + width * width);
    }

    double getLength() { return length; }
    double getWidth() { return width; }
    void setDimensions(double l, double w) {
        length = l;
        width = w;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r = 1.0, string n = "Circle", string c = "Blue") 
        : Shape(n, c), radius(r) {}

    ~Circle() {
        cout << "Circle destructor: " << name << endl;
    }

    double calculateArea() override {
        return 3.14159 * radius * radius;
    }

    double calculatePerimeter() override {
        return 2 * 3.14159 * radius;
    }

    void display() override {
        cout << "Circle - Name: " << name 
             << ", Color: " << color 
             << ", Radius: " << radius 
             << ", Area: " << calculateArea()
             << ", Perimeter: " << calculatePerimeter() << endl;
    }

    double getRadius() { return radius; }
    void setRadius(double r) { radius = r; }
};
void printShapeInfo(Shape* shape) {
    cout << "\n--- Polymorphism Demo ---" << endl;
    shape->display();
    cout << "Area: " << shape->calculateArea() << endl;
    cout << "Perimeter: " << shape->calculatePerimeter() << endl;
}

int main() {
    cout << "=== SINGLE INHERITANCE DEMONSTRATION ===" << endl;

    cout << "\n1. Base Class Object:" << endl;
    Shape genericShape("Generic Shape", "Green");
    genericShape.display();
    cout << "Area: " << genericShape.calculateArea() << endl;

    cout << "\n2. Derived Class Object:" << endl;
    Rectangle rect(5.0, 3.0, "My Rectangle", "Red");
    rect.display();
    cout << "Is square? " << (rect.isSquare() ? "Yes" : "No") << endl;
    cout << "Diagonal: " << rect.getDiagonal() << endl;

    cout << "\n3. Another Rectangle:" << endl;
    Rectangle square(4.0, 4.0, "Square", "Yellow");
    square.display();
    cout << "Is square? " << (square.isSquare() ? "Yes" : "No") << endl;

    cout << "\n4. Circle Object:" << endl;
    Circle circle(7.0, "My Circle", "Blue");
    circle.display();

    cout << "\n5. Polymorphism Demonstration:" << endl;
    Shape* shapePtr;

    shapePtr = &rect;
    printShapeInfo(shapePtr);

    shapePtr = &circle;
    printShapeInfo(shapePtr);

    shapePtr = &genericShape;
    printShapeInfo(shapePtr);
    cout << "\n6. Array of Shapes:" << endl;
    Shape* shapes[3];
    shapes[0] = new Rectangle(6, 4, "Rect1", "Orange");
    shapes[1] = new Circle(5, "Circle1", "Purple");
    shapes[2] = new Shape("Generic", "Pink");

    for (int i = 0; i < 3; i++) {
        shapes[i]->display();
        cout << "Area: " << shapes[i]->calculateArea() << endl;
        cout << "---" << endl;
    }
    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    cout << "\n=== PROGRAM COMPLETE ===" << endl;
    return 0;
}

