// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int size, row, col, product, cells;
    cells = 0;

    cout << "Enter size: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid size" << endl;
    } else {
        for (row = 1; row <= size; row++) {
            for (col = 1; col <= size; col++) {
                product = row * col;
                cout << product << " ";
                cells++;
            }
            cout << endl;
        }
        cout << "Cells printed: " << cells << endl;
    }

    return 0;
}
