// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int choice, size, row, col;

    do {
        cout << "Menu: 1-Right triangle  2-Inverted triangle  3-Hollow square  0-Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter size: ";
                cin >> size;
                if (size <= 0) {
                    cout << "Invalid size" << endl;
                } else {
                    for (row = 1; row <= size; row++) {
                        for (col = 1; col <= row; col++) {
                            cout << "* ";
                        }
                        cout << endl;
                    }
                }
                break;

            case 2:
                cout << "Enter size: ";
                cin >> size;
                if (size <= 0) {
                    cout << "Invalid size" << endl;
                } else {
                    row = size;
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
                break;

            case 3:
                cout << "Enter size: ";
                cin >> size;
                if (size <= 0) {
                    cout << "Invalid size" << endl;
                } else {
                    for (row = 1; row <= size; row++) {
                        for (col = 1; col <= size; col++) {
                            if (row == 1 || row == size || col == 1 || col == size) {
                                cout << "* ";
                            } else {
                                cout << "  ";
                            }
                        }
                        cout << endl;
                    }
                }
                break;

            case 0:
                cout << "Goodbye" << endl;
                break;

            default:
                cout << "Invalid choice" << endl;
                break;
        }
    } while (choice != 0);

    return 0;
}
