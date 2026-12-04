#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    void accept() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class Student : public Person {
public:
    int rollno;

    void acceptStudent() {
        accept();

        cout << "Enter Roll Number: ";
        cin >> rollno;
    }

    void display() {
        cout << " Student Details "<<endl;
        cout << "Name: " << name<<endl;
        cout << "Age: " << age<<endl;
        cout << "Roll Number: " << rollno<<endl;
    }
};

int main() {
    Student s;

    s.acceptStudent();
    s.display();

    return 0;
}
