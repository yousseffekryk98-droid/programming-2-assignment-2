#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Shape {
protected:
    string color;

public:
    Shape(string c) {
        color = c;
    }

    virtual double calculateArea() = 0; // Pure virtual function

    void display() {
        cout << "Color: " << color << endl;
    }

    virtual ~Shape() {} // Virtual destructor
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(string c, double l, double w) : Shape(c) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }

    void displayDimensions() {
        cout << "Rectangle - Length: " << length << ", Width: " << width << endl;
    }

    void display() override {
        Shape::display();
        displayDimensions();
        cout << "Area: " << fixed << setprecision(2) << calculateArea() << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(string c, double r) : Shape(c) {
        radius = r;
    }

    double calculateArea() override {
        return 3.14159 * radius * radius;
    }

    void displayDimensions() {
        cout << "Circle - Radius: " << radius << endl;
    }

    void display() override {
        Shape::display();
        displayDimensions();
        cout << "Area: " << fixed << setprecision(2) << calculateArea() << endl;
    }
};

class Triangle : public Shape {
private:
    double base;
    double height;

public:
    Triangle(string c, double b, double h) : Shape(c) {
        base = b;
        height = h;
    }

    double calculateArea() override {
        return 0.5 * base * height;
    }

    void displayDimensions() {
        cout << "Triangle - Base: " << base << ", Height: " << height << endl;
    }

    void display() override {
        Shape::display();
        displayDimensions();
        cout << "Area: " << fixed << setprecision(2) << calculateArea() << endl;
    }
};

int main() {
    cout << "=================================================" << endl;
    cout << "Question 7: Shape Hierarchy with Polymorphism" << endl;
    cout << "=================================================" << endl;
    
    Shape* shapes[5];
    shapes[0] = new Rectangle("Blue", 10.0, 5.0);
    shapes[1] = new Circle("Red", 7.0);
    shapes[2] = new Triangle("Green", 8.0, 6.0);
    shapes[3] = new Rectangle("Yellow", 4.0, 3.0);
    shapes[4] = new Circle("Purple", 5.0);
    
    double totalArea = 0.0;
    
    cout << "\nShape Details:" << endl;
    cout << "---------------------------------" << endl;
    
    for (int i = 0; i < 5; i++) {
        cout << "\nShape " << (i + 1) << ":" << endl;
        shapes[i]->display();
        double area = shapes[i]->calculateArea();
        totalArea += area;
        cout << "---------------------------------" << endl;
    }
    
    cout << "\nTotal Area of All Shapes: " << fixed << setprecision(2) << totalArea << endl;
    
    // Clean up memory
    for (int i = 0; i < 5; i++) {
        delete shapes[i];
    }
    
    cout << "\n=================================================" << endl;
    cout << "Question 7 Completed Successfully!" << endl;
    cout << "=================================================" << endl;
    
    return 0;
}