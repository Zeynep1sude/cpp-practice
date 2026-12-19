/*
 * Logic:
 * Finds the second largest distinct integer in a 6-element array using a single loop
 * without sorting. It initializes both largest and secondLargest to the minimum
 * possible integer value (INT_MIN) from <climits>. Inside the for loop, if arr[i] is
 * greater than largest, the previous largest becomes secondLargest and arr[i] becomes
 * the new largest. Otherwise, if arr[i] is greater than secondLargest and not equal
 * to largest (arr[i] != largest), it updates secondLargest. After traversing all
 * elements, it returns secondLargest.
 */
#include <iostream>
#include <climits>
using namespace std;

int findSecondLargest(int arr[], int size) {
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < size; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    return secondLargest;
}

int main() {
    const int SIZE = 6;
    int arr[SIZE];

    cout << "Enter 6 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int result = findSecondLargest(arr, SIZE);
    cout << "Second largest element: " << result << endl;

    return 0;
}
