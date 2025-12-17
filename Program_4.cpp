#include <iostream>
#include <vector>
#include <map>
using namespace std;
int main() {
    vector<int> numbers = {1, 2, 8, 9, 12, 46, 76, 82, 15, 20, 30};
    vector<int> divisors = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    map<int, int> counts;
    for (int d : divisors) {
        counts[d] = 0;
    }
    for (int num : numbers) {
        for (int d : divisors) {
            if (num % d == 0) {
                counts[d]++;
            }
        }
    }
    cout << "{";
    for (auto it = counts.begin(); it != counts.end(); ++it) {
        cout << it->first << ": " << it->second;
        auto next_it = next(it);
        if (next_it != counts.end()) {
            cout << ", ";
        }
    }
    cout << "}" <<endl;

    return 0;
}