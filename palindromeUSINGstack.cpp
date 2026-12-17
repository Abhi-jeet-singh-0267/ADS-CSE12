// Program to check that if the given no is palindrome using stack.
// PROGRAM
#include <iostream>
#include <stack>
using namespace std;
int main() {
    int n, original, digit;
    stack<int> s;
    cout << "Enter a number: ";
    cin >> n;
    original = n;
    while (n > 0) {
        digit = n % 10;
        s.push(digit);
        n = n / 10;
    }
    n = original;
    while (n > 0) {
        digit = n % 10;
        if (digit != s.top()) {
            cout << "Not a Palindrome";
            return 0;
        }
        s.pop();
        n = n / 10;
    }
    cout << "Palindrome";
    return 0;
}