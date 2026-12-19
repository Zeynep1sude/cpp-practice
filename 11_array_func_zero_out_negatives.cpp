/*
 * Logic:
 * Replaces every negative number in a 6-element integer array with 0 while leaving
 * zero and positive numbers unchanged. The zeroOutNegatives function traverses the
 * array with a for loop from i = 0 while i < size. Whenever arr[i] < 0, it sets
 * arr[i] = 0. Since arrays are passed by reference, main() prints the updated array
 * directly after calling the function.
 */
#include <iostream>
using namespace std;

void zeroOutNegatives(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            arr[i] = 0;
        }
    }
}

int main() {
    const int SIZE = 6;
    int arr[SIZE];

    cout << "Enter 6 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    zeroOutNegatives(arr, SIZE);

    cout << "Updated array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
