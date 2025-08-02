#include <iostream>
using namespace std;

// 7. Some Counting
void countNumbers() {
    cout << "Counting from 1 to 100:" << endl;
    for (int n = 1; n <= 100; n++) {
        cout << n << " ";
        if (n % 10 == 0) cout << endl; // new line after every 10 numbers
    }
}

int main() {
    countNumbers();
    return 0;
}