#include <iostream>
#include <string>
using namespace std;

// 3. Biography
void displayBiography() {
    string fullName, favoriteActivity;
    int userAge;

    cout << "What's your name? ";
    getline(cin >> ws, fullName); // ws clears leftover whitespace
    cout << "How old are you? ";
    cin >> userAge;
    cout << "What's your favorite activity? ";
    getline(cin >> ws, favoriteActivity);

    cout << "\n--- Your Biography ---" << endl;
    cout << "Name: " << fullName
         << "\nAge: " << userAge
         << "\nHobby: " << favoriteActivity
         << endl;
}

int main() {
    displayBiography();
    return 0;
}