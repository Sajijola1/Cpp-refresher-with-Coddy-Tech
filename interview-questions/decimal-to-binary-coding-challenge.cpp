// Problem:  Decimal to Binary | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/decimal-to-binary/solve
// Date:     2026-12-11

#include <string>
using namespace std;

string toBinary(int n) {
    // Write code here
    if (n == 0) {
        return to_string(n);
    }
    string placeholder = "";
    while (n > 0) {
        placeholder += to_string(n % 2);
        n = n/2;
    }
    
    string result = "";
    for (int i = placeholder.size() - 1; i >= 0; i--) {
        result += placeholder[i];
    }
    return result;
    
}
