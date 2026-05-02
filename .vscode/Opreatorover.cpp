#include <iostream> 
using namespace std; 
 
class Time { 
    int hours, mins; 
public: 
    Time(int h=0, int m=0) : hours(h), mins(m) {} 
    // Binary + 
    Time operator+(const Time& t) {  
        Time temp;
        temp.hours=this->hours+t.hours;
        temp.mins=this->mins+t.mins;
        return temp;
    } 
    Time operator*(const Time& t) {  
        Time temp;
        temp.hours=this->hours*t.hours;
        temp.mins=this->mins*t.mins;
        return temp;
    } 
    // Unary - 
    Time operator-() { return Time(-hours, -mins); } 
    // Pre ++ 
    Time& operator++() { ++mins; return *this; } 
    // Post ++ 
    Time operator++(int) { Time temp = *this; ++mins; return temp; } 
    // Friend << 
    friend ostream& operator<<(ostream& os, const Time& t); 
}; 
 
ostream& operator<<(ostream& os, const Time& t) { 
os << t.hours << ":" << t.mins; 
return os; 
} 
int main() { 
Time t1(1, 30), t2(2, 15); 
Time t3=t1+t2, t4=t1*t2;
cout<<t1<<endl<<t2<<endl<<t3<<endl<<t4;
// cout << t1 + t2 << "\n";  // 3:45 
cout << -t1 << "\n";      // -1:-30 
++t1; cout << t1 << "\n"; // 1:31 
return 0; 
} 