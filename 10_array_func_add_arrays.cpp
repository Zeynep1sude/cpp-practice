/*
 * Logic:
 * Adds two parallel 5-element integer arrays (arrA and arrB) element by element and
 * stores each sum in a third array (result). The addArrays function loops from i = 0
 * while i < size and assigns result[i] = a[i] + b[i]. Because arrays are modified
 * directly inside void functions, result holds the computed sums in main(), where
 * they are printed to the screen.
 */
#include <iostream>
using namespace std;

void addArrays(int a[], int b[], int result[], int size) {
    for (int i = 0; i < size; i++) {
        result[i] = a[i] + b[i];
    }
}

int main() {
    const int SIZE = 5;
    int arrA[SIZE], arrB[SIZE], result[SIZE];

    cout << "Enter 5 integers for first array: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arrA[i];
    }

    cout << "Enter 5 integers for second array: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arrB[i];
    }

    addArrays(arrA, arrB, result, SIZE);

    cout << "Result array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
