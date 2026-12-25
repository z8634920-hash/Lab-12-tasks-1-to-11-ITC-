// Name: Muhammad Zoraiz Sultan
// Roll no: 0122

#include <iostream>
using namespace std;

int main() {
    int number, square, cube;
    char again;

    do {
        do {
            cout << "Enter a number (1-10): ";
            cin >> number;

            if (number < 1 || number > 10) {
                cout << "Invalid number" << endl;
            }
        } while (number < 1 || number > 10);

        square = number * number;
        cube = number * number * number;

        cout << "Square: " << square << endl;
        cout << "Cube: " << cube << endl;

        cout << "Do another? (y/n): ";
        cin >> again;
    } while (again == 'y' || again == 'Y');

    cout << "Thank you" << endl;

    return 0;
}
