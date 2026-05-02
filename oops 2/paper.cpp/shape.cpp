#include <iostream>
using namespace std;

class Shape {
public:
    virtual double calculateArea() = 0; // Pure virtual function
    virtual ~Shape(){}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double calculateArea() override { return 3.14 * radius * radius; }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double calculateArea() override { return length * width; }
};
void dempolu(Shape& obj){
   cout<<"areademo"<< obj.calculateArea()<<endl;
}

int main() {
   Circle c(2);
   Rectangle r(2, 4);
   Shape* ptr[2];
   ptr[0]=&c;
   ptr[1]=&r;
//    Shape*ptr2=&r;
   cout<<"area"<<ptr[0]->calculateArea()<<endl;
  cout<<"area"<< ptr[1]->calculateArea()<<endl;

   dempolu(c);
   dempolu(r);
    return 0;
}