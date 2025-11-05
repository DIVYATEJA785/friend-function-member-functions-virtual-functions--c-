#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Rectangle : public Shape {
    int length, width;
public:
    Rectangle(int l, int w){ length = l; width = w; }
    void area(){ cout << "Rectangle area: " << length * width << endl; }
};

class Circle : public Shape {
    float radius;
public:
    Circle(float r){ radius = r; }
    void area(){ cout << "Circle area: " << 3.14 * radius * radius << endl; }
};

int main(){
    Shape *s1;
    Rectangle r(5, 3);
    Circle c(4);

    s1 = &r;
    s1->area();

    s1 = &c;
    s1->area();

    return 0;
}
