/*
 * Logic:
 * Copies only the unique (non-repeating) elements from an 8-element array into
 * uniqueArr while preserving their original order, and returns the count of unique
 * elements. Starting with newSize = 0, the outer loop traverses each arr[i]. For
 * each element, an inner loop checks whether arr[i] already exists in uniqueArr
 * (from index 0 to newSize - 1). If a match is found, isDuplicate becomes true and
 * the inner loop stops with break. If isDuplicate remains false, arr[i] is copied
 * into uniqueArr[newSize] and newSize is incremented. Finally, newSize is returned.
 */
#include <iostream>
using namespace std;

int removeDuplicates(int arr[], int uniqueArr[], int size) {
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        bool isDuplicate = false;

        for (int j = 0; j < newSize; j++) {
            if (arr[i] == uniqueArr[j]) {
                isDuplicate = true;
                break;
            }
        }

        if (!isDuplicate) {
            uniqueArr[newSize] = arr[i];
            newSize++;
        }
    }

    return newSize;
}

int main() {
    const int SIZE = 8;
    int arr[SIZE];
    int uniqueArr[SIZE];

    cout << "Enter 8 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int newSize = removeDuplicates(arr, uniqueArr, SIZE);

    cout << "Unique elements (" << newSize << "): ";
    for (int i = 0; i < newSize; i++) {
        cout << uniqueArr[i] << " ";
    }
    cout << endl;

    return 0;
}
