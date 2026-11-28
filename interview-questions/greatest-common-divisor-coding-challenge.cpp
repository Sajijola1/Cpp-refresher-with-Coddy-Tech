// Problem:  Greatest Common Divisor | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/greatest-common-divisor/solve
// Date:     2026-11-28

int gcd(int a, int b) {
    // Write code here
    int smaller, larger, highest_divisor;
    smaller = (a < b)? a : b;
    larger = (a > b)? a : b;

    if (larger % smaller == 0) {
        highest_divisor = smaller;
    }
    else if (larger % smaller != 0) {
        smaller = larger % smaller;
        highest_divisor = gcd(larger, smaller);
    }

    return highest_divisor;
}
