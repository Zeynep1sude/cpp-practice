/*
 * Logic:
 * Counts how many times an element in a 6-element integer array is strictly greater
 * than the element immediately before it. The countIncreases function starts a for
 * loop at index i = 1 (so arr[i - 1] never goes out of bounds) and runs while
 * i < size. Inside the loop, if arr[i] > arr[i - 1], it increments count by 1.
 * Finally, it returns count to main(), where the result is printed.
 */
#include <iostream>
using namespace std;

int countIncreases(int arr[], int size) {
    int count = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[i - 1]) {
            count++;
        }
    }

    return count;
}

int main() {
    const int SIZE = 6;
    int arr[SIZE];

    cout << "Enter 6 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int result = countIncreases(arr, SIZE);
    cout << "Number of consecutive increases: " << result << endl;

    return 0;
}
