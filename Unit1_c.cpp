
#include <iostream>
using namespace std;

class Product {
    int id;
    string name;
    float price;
    int sales[3];

public:
    void accept() {
        cout << "Enter Product ID: "<<endl;
        cin >> id;

        cout << "Enter Product Name: "<<endl;
        cin >> name;

        cout << "Enter Product Price: "<<endl;
        cin >> price;

        cout << "Enter sales for 3 months: ";
        for (int i = 0; i < 3; i++) {
            cin >> sales[i];
        }
    }

    void display() {
        int total = 0;

        for (int i = 0; i < 3; i++) {
            total += sales[i];
        }

        cout << "Product ID: " << id<<endl;
        cout << "Product Name: " << name<<endl;
        cout << "Product Price: " << price<<endl;
        cout << "Total Quantity Sold: " << total<<endl;
        cout << "Total Bill: " << total * price << endl;
    }
};

int main() {
    Product p[2];

    cout << "Enter details of 2 products:"<<endl;

    for (int i = 0; i < 2; i++) {
        p[i].accept();
    }

    cout << " Product Details ";

    for (int i = 0; i < 2; i++) {
        p[i].display();
    }

    return 0;
}
