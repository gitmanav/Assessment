#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Enter the value of x: ";
    if (!(cin >> x)) {
        cout << "Invalid input. Please enter an integer." <<endl;
        return 1;
    }
    if (x <= 0) {
        cout << "Please enter a positive integer greater than 0." <<endl;
        return 0;
    }
    for (int i = 1; i <= x; i++) {
        int oddNumber = (2 * i) - 1;
        cout << oddNumber;
        if (i < x) {
            cout << ", ";
        }
    }

    cout <<endl;
    return 0;
}