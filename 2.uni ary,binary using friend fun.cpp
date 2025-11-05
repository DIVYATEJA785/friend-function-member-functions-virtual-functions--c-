#include <iostream>
using namespace std;

class A {
    int x;
public:
    A(int a){ x=a; }
    friend A operator +(A, A); 
    friend A operator -(A);    
    void show(){ cout << x << endl; }
};

A operator +(A a, A b){ return A(a.x + b.x); }
A operator -(A a){ return A(-a.x); }

int main(){
    A a1(6), a2(4);
    A a3 = a1 + a2;  
    A a4 = -a1;      
    a3.show();
    a4.show();
}
