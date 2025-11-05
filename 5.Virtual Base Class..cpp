#include <iostream>
using namespace std;

class Address {
    string city;
public:
    Address(string c){ city = c; }
    void show(){ cout << "City: " << city << endl; }
};

class Student {
    int id;
    Address addr;
public:
    Student(int i, string c) : id(i), addr(c) {}
    void show(){
        cout << "Student ID: " << id << endl;
        addr.show();
    }
};

class Base {
public:
    void show(){ cout << "Base class function\n"; }
};

class Derived : virtual public Base {
public:
    void showDerived(){ cout << "Derived class function\n"; }
};

class Test {
    int x;
public:
    Test(int a){ this->x = a; }
    void display(){ cout << "Value of x: " << this->x << endl; }
};

int main(){
    cout << "--- Object as Class Member ---\n";
    Student s(101, "Kurnool");
    s.show();

    cout << "\n--- Pointer to Class ---\n";
    Test t1(50);
    Test *ptr = &t1;
    ptr->display();

    cout << "\n--- This Pointer ---\n";
    Test t2(100);
    t2.display();

    cout << "\n--- Virtual Base Class ---\n";
    Derived d;
    d.show();
    d.showDerived();
}
