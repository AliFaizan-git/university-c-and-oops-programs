#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    double temp[7] = {0};
    double sum = 0;
    double avg = 0;

    cout << "ENTER DAY 1 TEMPERATURE = ";
    cin >> temp[0];
    cout << "ENTER DAY 2 TEMPERATURE = ";
    cin >> temp[1];
    cout << "ENTER DAY 3 TEMPERATURE = ";
    cin >> temp[2];
    cout << "ENTER DAY 4 TEMPERATURE = ";
    cin >> temp[3];
    cout << "ENTER DAY 5 TEMPERATURE = ";
    cin >> temp[4];
    cout << "ENTER DAY 6 TEMPERATURE = ";
    cin >> temp[5];
    cout << "ENTER DAY 7 TEMPERATURE = ";
    cin >> temp[6];

    sum = temp[0] + temp[1] + temp[2] + temp[3] + temp[4] + temp[5] + temp[6];
    avg = sum / 7;

    cout << "AVERAGE DAILY TEMPERATURE FOR THE WEEK IS = " << setprecision(2)<<avg << endl;

    return 0;
}