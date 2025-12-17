#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Enter the value of x: ";
    if (!(cin >> x)) {
        cout << "Error: Please enter a valid integer." <<endl;
        return 1;
    }
    if (x < 1) {
        cout << "Series: (empty)" <<endl;
        return 0;
    }
    int n;
    if (x % 2 == 0) {
        n = x - 1;
    } else {
        n = x;
    }
    for (int i = 1; i <= n; i++) {
        int oddNum = (2 * i) - 1;
        cout << oddNum;
        if (i < n) {
            cout << ", ";
        }
    }
    cout <<endl;
    return 0;
}