#include <iostream>
#include <string>
using namespace std;

// 9. Hello
void greetUser() {
    string username;
    cout << "What's your name? ";
    getline(cin >> ws, username); // ws clears leftover whitespace
    cout << "Hi there, " << username << "! Welcome!" << endl;
}

int main() {
    greetUser();
    return 0;
}