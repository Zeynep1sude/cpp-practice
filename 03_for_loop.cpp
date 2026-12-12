/*
 * Logic:
 * Prints the multiplication table of a number from 1 to 5. First, it asks the user
 * for an integer n. Then, a for loop starts with i = 1 and checks the condition
 * (i <= 5). While the condition is true, it prints "n x i = (n * i)" on each line
 * and increments i by 1 (i++). Once i becomes 6, the condition (i <= 5) becomes
 * false and the loop stops.
 */
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    for (int i = 1; i <= 5; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}
