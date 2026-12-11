// Problem:  Palindrome String | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/palindrome-string/solve
// Date:     2026-12-11

#include <string>
using namespace std;

bool isPalindrome(string s) {
    // Write code here
    string reversed;
    bool result = true;

    for (int i = s.size() - 1; i >= 0; i--) {
        reversed.push_back(s[i]);
    }

    for (int i = 0; i < s.size(); i++) {
        if (reversed[i] != s[i]) {
            result = false;
            break;
        }
    }

    return result;
}
