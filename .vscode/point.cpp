#include "Point.h" 
#include <iostream> 
using namespace std; 
Point::Point(int a, int b) : x(a), y(b) {} 
void Point::display() { cout << x << "," << y << "\n"; }