// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int size, row, col;

    cout << "Enter size: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid size" << endl;
    } else {
        for (row = 1; row <= size; row++) {
            for (col = 1; col <= size; col++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    return 0;
}
