#include <iostream>
using namespace std;

class Shape {
public:
    void display() {
        cout << "This is a Shape." << endl;
    }
};

class Circle : public Shape {
public:
    float radius;

    void area() {
        cout << "Enter Radius: ";
        cin >> radius;

        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
public:
    float length, breadth;

    void area() {
        cout << "Enter Length and Breadth: ";
        cin >> length >> breadth;

        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    cout << "--- Circle ---" << endl;
    c.display();
    c.area();

    cout << "Rectangle " << endl;
    r.display();
    r.area();

    return 0;
}
