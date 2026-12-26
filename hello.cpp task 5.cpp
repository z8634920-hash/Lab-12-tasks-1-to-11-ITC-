// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int rows, row, col;

    cout << "Enter number of rows: ";
    cin >> rows;

    if (rows <= 0) {
        cout << "Invalid number of rows" << endl;
    } else {
        row = rows;
        while (row >= 1) {
            col = 1;
            while (col <= row) {
                cout << "* ";
                col++;
            }
            cout << endl;
            row--;
        }
    }

    return 0;
}
