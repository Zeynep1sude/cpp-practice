/*
 * Logic:
 * Shifts all elements of a 5-element integer array one position to the right, moving
 * the last element to the first position (index 0). Inside shiftRight, it first stores
 * the last element in a temporary variable (last = arr[size - 1]) so it is not lost.
 * Then a for loop iterates backwards from i = size - 1 down to 1, assigning
 * arr[i] = arr[i - 1]. After the loop ends, it places last into arr[0]. Because arrays
 * are passed by reference, the original array in main() is modified directly. Finally,
 * printArray displays the updated array.
 */
#include <iostream>
using namespace std;

void shiftRight(int arr[], int size) {
    int last = arr[size - 1];

    for (int i = size - 1; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    arr[0] = last;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    const int SIZE = 5;
    int arr[SIZE];

    cout << "Enter 5 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    shiftRight(arr, SIZE);

    cout << "Shifted array: ";
    printArray(arr, SIZE);

    return 0;
}
