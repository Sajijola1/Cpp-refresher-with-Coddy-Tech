// Problem:  Reverse the Digits | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/reverse-digits/solve
// Date:     2026-12-02

#include <string>

int reverseDigits(int n) {
    // Write code here
    int revd_digits;
    std::string reversed = "";
    while (true) {
        if (n < 10) {
            reversed += std::to_string(n%10);
            break;
        }
        
        else {
            reversed += std::to_string(n%10);
            n /= 10;
        }
    } 
    
    return std::stoi(reversed);
}
