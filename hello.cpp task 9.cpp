// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int limit, number, counter, factorial;

    cout << "Enter the limit (1-12): ";
    cin >> limit;

    if (limit > 0) {
        if (limit <= 12) {
            number = 1;
            while (number <= limit) {
                factorial = 1;
                for (counter = 1; counter <= number; counter++) {
                    factorial = factorial * counter;
                }
                cout << number << "! = " << factorial << endl;
                number++;
            }
        } else {
            cout << "Too large: enter 12 or less" << endl;
        }
    } else {
        cout << "Invalid: limit must be 1 or more" << endl;
    }

    return 0;
}
