#include <iostream>
using namespace std;

// 4. Primitive Quiz
void showPrimitiveTypes() {
    int integerVal = 25;
    float floatVal = 4.75f;
    char initial = 'B';
    bool isTrue = false;

    cout << "Int: " << integerVal << endl;
    cout << "Float: " << floatVal << endl;
    cout << "Char: " << initial << endl;
    cout << "Bool: " << boolalpha << isTrue << endl; // boolalpha shows "true" or "false"
}

int main() {
    showPrimitiveTypes();
    return 0;
}