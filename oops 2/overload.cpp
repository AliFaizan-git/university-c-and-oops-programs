#include <iostream>
using namespace std;

class Counter {
    int count;
public:
    Counter(int c = 0) : count(c) {}

    // Prefix: Increments and then returns itself
    Counter& operator++() {
        count = count +1;
        return *this;
    }

    // Postfix: Returns current state, then increments
    Counter operator++(int) {
        Counter temp = *this;
        count++;
        return temp;
    }

    void show() { cout << "Count: " << count << endl; }
};

int main() {
    Counter c(10);
    (++c).show(); // 11
    (c++).show(); // Shows 11, but increments to 12 internally
    c.show();     // 12
    return 0;
}