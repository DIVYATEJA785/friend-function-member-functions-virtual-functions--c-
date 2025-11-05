#include <iostream>
using namespace std;

class A {
public:
    void showA(){ 
	cout << "Class A\n"; 
	}
};

class B : public A {
public:
    void showB(){
	 cout << "Class B (Single Inheritance)\n"; 
	 }
};

class C : public B {
public:
    void showC(){ 
	cout << "Class C (Multi-Level Inheritance)\n";
	 }
};

class D {
public:
    void showD(){
	 cout << "Class D (Used for Multiple Inheritance)\n"; 
	 }
};

class E : public C, public D {
public:
    void showE(){
	 cout << "Class E (Hybrid Inheritance)\n"; 
	 }
};

class F : public A {
public:
    void showF(){
	 cout << "Class F (Hierarchical Inheritance)\n"; 
	 }
};

int main(){
    cout << "--- Single Inheritance ---\n";
    B objB;
    objB.showA();
    objB.showB();

    cout << "\n--- Multi-Level Inheritance ---\n";
    C objC;
    objC.showA();
    objC.showB();
    objC.showC();

    cout << "\n--- Multiple & Hybrid Inheritance ---\n";
    E objE;
    objE.showA();
    objE.showD();
    objE.showE();

    cout << "\n--- Hierarchical Inheritance ---\n";
    F objF;
    objF.showA();
    objF.showF();

    return 0;
}
