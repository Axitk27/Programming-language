#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

bool hasDistinctDigits(int year) {
    string yearStr = to_string(year);
    unordered_set<char> digits;
    for (char digit : yearStr) {
        if (digits.find(digit) != digits.end()) {
            return false; // Found a repeated digit
        }
        digits.insert(digit);
    }
    return true;
}

int findNextDistinctYear(int year) {
    while (!hasDistinctDigits(year)) {
        year++ ;  }
    return year;
}

int main() {
    int y;
    cin >> y;
    cout << findNextDistinctYear(y) << endl;
    return 0;
}
