// Problem:  Count Digits | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/count-digits/solve
// Date:     2026-12-11

int countDigits(int n) {
    // Write code here

    // Given a non-negative integer n, 
    // return how many digits it has when 
    // written in base 10 without leading zeros. 
    // Zero is written as a single 0, so it has one digit.
    int count = 1;

    while (n/10 > 0) {
        n /= 10;
        count++;
    }
    return count;
}
