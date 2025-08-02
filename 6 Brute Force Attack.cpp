#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// 6. Brute Force Attack
void simulateBruteForce() {
    string correctCode = "4321";

    for (int guess = 0; guess <= 9999; ++guess) {
        string trial = to_string(guess);
        trial.insert(trial.begin(), 4 - trial.length(), '0'); // pad with zeros to 4 digits
        cout << "Attempt: " << trial << endl;

        if (trial == correctCode) {
            cout << "Success! The code is: " << trial << endl;
            break;
        }
    }
}

int main() {
    simulateBruteForce();
    return 0;
}