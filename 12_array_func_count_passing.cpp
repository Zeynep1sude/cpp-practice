/*
 * Logic:
 * Counts how many exam scores in a 6-element integer array are equal to or above a
 * threshold entered by the user. The countPassing function starts with count = 0 and
 * loops through the array from i = 0 while i < size. If grades[i] >= threshold, it
 * increments count by 1. After the loop ends, it returns count to main(), which
 * displays the number of passing students.
 */
#include <iostream>
using namespace std;

int countPassing(int grades[], int size, int threshold) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (grades[i] >= threshold) {
            count++;
        }
    }

    return count;
}

int main() {
    const int SIZE = 6;
    int grades[SIZE];
    int threshold;

    cout << "Enter 6 exam scores: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> grades[i];
    }

    cout << "Enter passing threshold: ";
    cin >> threshold;

    int passed = countPassing(grades, SIZE, threshold);
    cout << "Number of passing students: " << passed << endl;

    return 0;
}
