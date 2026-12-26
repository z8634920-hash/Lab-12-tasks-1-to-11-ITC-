// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int count, counter, number, temp, digit, digitSum;

    cout << "Enter how many numbers: ";
    cin >> count;

    if (count <= 0) {
        cout << "Invalid count" << endl;
    } else {
        for (counter = 1; counter <= count; counter++) {
            cout << "Enter number " << counter << ": ";
            cin >> number;

            if (number < 0) {
                cout << "Invalid number" << endl;
            } else {
                temp = number;
                digitSum = 0;

                while (temp > 0) {
                    digit = temp % 10;
                    digitSum = digitSum + digit;
                    temp = temp / 10;
                }

                cout << "Digit sum of " << number << " = " << digitSum << endl;
            }
        }
    }

    return 0;
}
