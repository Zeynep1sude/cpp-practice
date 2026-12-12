/*
 * Logic:
 * Checks whether an integer n entered by the user is a prime number. It starts by
 * assuming isPrime = true. If n is less than 2 (0, 1, or negative numbers), it is
 * not prime, so isPrime is set to false. Otherwise, a for loop checks potential
 * divisors i starting from 2 while i * i <= n (since any factor larger than sqrt(n)
 * would pair with a factor smaller than sqrt(n)). If n is divisible by i (n % i == 0),
 * isPrime becomes false and break exits the loop immediately because no further
 * checks are needed. Finally, if isPrime is true, it prints "is prime"; otherwise,
 * it prints "is not prime".
 */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    bool isPrime = true;

    if (n < 2) {
        isPrime = false;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << "is prime" << endl;
    } else {
        cout << "is not prime" << endl;
    }

    return 0;
}
