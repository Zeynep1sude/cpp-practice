/*
 * Logic:
 * Prints numbers from 1 to n. It starts with i = 1, asks the user for an integer n,
 * and checks the condition (i <= n) inside the while loop. As long as the condition
 * is true, it runs the loop body (printing i, starting with 1), increments i by 1 (i++),
 * and checks the condition again. This repeats until i exceeds n (making the condition
 * false and ending the loop), resulting in numbers from 1 to n being printed on the screen.
 */
#include <iostream>
using namespace std;

int main() {
    int i = 1;
    int n;

    cout << "Enter a number: ";
    cin >> n;

    while (i <= n) {
        cout << i << " ";
        i++;
    }

    return 0;
}
