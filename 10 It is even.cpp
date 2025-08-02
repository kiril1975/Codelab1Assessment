#include <iostream>
using namespace std;

// 10. Is it even?
void checkEvenOdd() {
    int value;
    cout << "Type an integer: ";
    cin >> value;
    cout << value << " is " 
         << ((value % 2 == 0) ? "even" : "odd") 
         << "." << endl;
}

int main() {
    checkEvenOdd();
    return 0;
}