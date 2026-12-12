/*
 * Logic:
 * Calculates the factorial of an integer n entered by the user. It initializes
 * result = 1 (since 0! = 1 and 1 is the multiplicative identity). If n == 0, it
 * prints "0! = 1". Then a for loop runs from i = 1 while i <= n, multiplying
 * result by i on each step (result = result * i) and incrementing i by 1.
 * Once the loop finishes (when i exceeds n and the condition becomes false), it
 * prints the final factorial result once at the end.
 */
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int result = 1;

    if (n == 0) {
        cout << "0! = 1" << endl;
    }

    for (int i = 1; i <= n; i++) {
        result = result * i;
    }

    cout << n << "! = " << result << endl;

    return 0;
}
