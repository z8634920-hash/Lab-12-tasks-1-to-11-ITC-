// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int rows, row, spaces, stars;

    cout << "Enter number of rows: ";
    cin >> rows;

    if (rows <= 0) {
        cout << "Invalid number of rows" << endl;
    } else {
        for (row = 1; row <= rows; row++) {
            for (spaces = 1; spaces <= rows - row; spaces++) {
                cout << " ";
            }
            for (stars = 1; stars <= 2 * row - 1; stars++) {
                cout << "*";
            }
            cout << endl;
        }
    }

    return 0;
}
