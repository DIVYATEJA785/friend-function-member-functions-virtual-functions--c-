#include <iostream>
using namespace std;

class Base {
public:
    virtual void show(){
        cout << "Base class function\n";
    }
};

class Derived : public Base {
public:
    void show(){
        cout << "Derived class function\n";
    }
};

int main(){
    Base *ptr;
    Derived d;
    ptr = &d;
    ptr->show();
}
