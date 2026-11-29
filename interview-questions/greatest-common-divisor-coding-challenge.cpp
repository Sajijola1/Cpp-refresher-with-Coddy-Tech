// Problem:  Greatest Common Divisor | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/greatest-common-divisor/solve?tab=hints
// Date:     2026-11-29

int gcd(int a, int b) {
    // Write code here

    
    // handle negative numbers
    if (a < 0) {a = -a;}
    if (b < 0) {b = -b;}

    // prevent division by zero and handles equal numbers
    if (b == 0) {return a;}

    return gcd(b, a%b);
    
}
