#include <iostream>
using namespace std;

// 5. Days of the Month
void printDaysInMonth() {
    int m;
    cout << "Enter a month number (1-12): ";
    cin >> m;

    if (m == 2)
        cout << "This month has 28 or 29 days." << endl;
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        cout << "This month has 30 days." << endl;
    else if (m >= 1 && m <= 12)
        cout << "This month has 31 days." << endl;
    else
        cout << "Invalid input!" << endl;
}

int main() {
    printDaysInMonth();
    return 0;
}