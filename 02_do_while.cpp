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
