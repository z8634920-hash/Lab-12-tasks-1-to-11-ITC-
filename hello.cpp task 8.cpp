// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main() {
    int limit, number, divisor, isPrime, primeCount;
    primeCount = 0;

    cout << "Enter the limit: ";
    cin >> limit;

    if (limit <= 1) {
        cout << "Invalid: enter a number greater than 1" << endl;
    } else {
        cout << "Prime numbers: ";
        for (number = 2; number <= limit; number++) {
            isPrime = 1;

            for (divisor = 2; divisor <= number - 1; divisor++) {
                if (number % divisor == 0) {
                    isPrime = 0;
                }
            }

            if (isPrime == 1) {
                cout << number << " ";
                primeCount++;
            }
        }
        cout << endl;
        cout << "Total primes: " << primeCount << endl;
    }

    return 0;
}
