
#include <iostream>
using namespace std;

class Point

{ 
    private:
    int x, y;

public:
Point(int a, int b) : x(a), y(b) {}
void display() { cout << x << "," << y << "\n"; }

};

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
