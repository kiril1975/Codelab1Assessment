#include <iostream>
using namespace std;

// 8. Simple Search
void runSimpleSearch() {
    int data[] = {2, 4, 6, 8, 10};
    int size = sizeof(data) / sizeof(data[0]);
    int searchFor;

    cout << "Enter a number to find: ";
    cin >> searchFor;

    bool match = false;
    for (int i = 0; i < size; i++) {
        if (data[i] == searchFor) {
            cout << "Found " << searchFor << " at index " << i << endl;
            match = true;
            break;
        }
    }

    if (!match)
        cout << "Number not found." << endl;
}

int main() {
    runSimpleSearch();
    return 0;
}