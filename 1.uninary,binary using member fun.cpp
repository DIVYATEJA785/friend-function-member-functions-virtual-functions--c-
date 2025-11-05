#include <iostream>
using namespace std;

class A {
    int x;
public:
    A(int a){
	 x=a; 
	 }
    A operator +(A o){ 
	return A(x + o.x); 
	} 
    A operator -(){ 
	return A(-x); 
	}        
    void show(){
	 cout << x << endl;
	  }
};

int main(){
    A a1(5), a2(3);
    A a3 = a1 + a2;  
    A a4 = -a1;     
    a3.show();
    a4.show();
}
