/*
 * Logic:
 * Calculates the sum of numbers entered by the user until 0 is entered. It starts
 * with sum = 0, asks for a number 'a' inside a do-while loop, and adds 'a' to sum (sum += a).
 * Because it is a do-while loop, the block runs at least once before checking the condition
 * (a != 0). As long as the entered number is not 0, the loop keeps running and adding numbers;
 * when 0 is entered, the condition becomes false, the loop ends, and the total sum is printed.
 */
#include <iostream>
using namespace std;

int main() {
    int a;
    int sum = 0;

    do {
        cout << "Enter a number: ";
        cin >> a;
        sum += a;
    } while (a != 0);

    cout << "sum: " << sum << endl;

    return 0;
}
