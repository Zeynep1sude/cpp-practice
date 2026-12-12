/*
 * Logic:
 * Prints numbers from 1 to 5 line by line. It starts with a = 1 and checks the
 * while loop condition (a <= 5). As long as the condition is true, it prints the
 * current value of a, increments a by 1 (a++), and checks the condition again.
 * When a reaches 6, the condition (a <= 5) becomes false, ending the loop.
 */
#include <iostream>
using namespace std;

int main() {
    int a = 1;

    while (a <= 5) {
        cout << a << endl;
        a++;
    }

    return 0;
}
