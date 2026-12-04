#include <iostream>
using namespace std;

class Student {
    int rollno;
    string name;
    float marks;

public:
    void accept() {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display(){ 
    cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;

        if (marks >= 40)
            cout << "Result: Pass";
        else
            cout << "Result: Fail";
    }
};

int main() {
    Student s;

    s.accept();
    s.display();

    return 0;
}
