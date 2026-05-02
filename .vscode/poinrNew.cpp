// Point.h (Header)
class Point
{
    int x, y;

public:
    Point(int a, int b);
    void display();
};
// Point.cpp (Implementation)
#include "Point.h"
#include <iostream>
using namespace std;
Point::Point(int a, int b) : x(a), y(b) {}
void Point::display() { cout << x << "," << y << "\n"; }
// Line.cpp (Uses composition)
#include "Point.h"
class Line
{
    Point start, end; // Composition: Points part of Line
public:
    Line(Point s, Point e) : start(s), end(e) {}
    void draw()
    {
        start.display();
        end.display();
    }
};
int main()
{
    Point p1(0, 0), p2(5, 5);
    Line l(p1, p2);
    l.draw();
    return 0;
}