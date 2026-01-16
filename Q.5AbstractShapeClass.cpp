#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Shape {
public:

    virtual double calculateArea() = 0;
    virtual void draw() = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;
    
public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return 3.14159 * radius * radius;
    }

    void draw() override {
        cout << "Drawing a Circle" << endl;
        cout << "    ***    " << endl;
        cout << "  *     *  " << endl;
        cout << " *       * " << endl;
        cout << "  *     *  " << endl;
        cout << "    ***    " << endl;
        cout << "Radius: " << radius << " units" << endl;
    }
    
    double getRadius() {
        return radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;
    
public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }

    void draw() override {
        cout << "Drawing a Rectangle" << endl;
        cout << "***************" << endl;
        cout << "*             *" << endl;
        cout << "*             *" << endl;
        cout << "*             *" << endl;
        cout << "***************" << endl;
        cout << "Length: " << length << " units" << endl;
        cout << "Width: " << width << " units" << endl;
    }
    
    double getLength() {
        return length;
    }
    
    double getWidth() {
        return width;
    }
};

int main() {
    cout << "=== Abstract Shape Class Demonstration ===" << endl << endl;

    Circle circle1(5.0);
    Circle circle2(7.5);

    Rectangle rect1(10.0, 6.0);
    Rectangle rect2(8.0, 4.0);

    const int SIZE = 4;
    Shape* shapes[SIZE];

    shapes[0] = &circle1;
    shapes[1] = &rect1;
    shapes[2] = &circle2;
    shapes[3] = &rect2;

    cout << "Processing all shapes using polymorphism:\n" << endl;
    
    for(int i = 0; i < SIZE; i++) {
        cout << "===========================================" << endl;
        cout << "Shape " << (i + 1) << ":" << endl << endl;
                shapes[i]->draw();
        cout << endl;

        double area = shapes[i]->calculateArea();
        cout << "Area: " << area << " square units" << endl;
        cout << "===========================================" << endl;
        cout << endl;
    }
    
    cout << "\n=== Polymorphism Successfully Demonstrated ===" << endl;
    cout << "Abstract class 'Shape' with pure virtual functions" << endl;
    cout << "implemented by concrete classes 'Circle' and 'Rectangle'." << endl;
    cout << "Same function calls produce different behaviors!" << endl;
    
    return 0;
}