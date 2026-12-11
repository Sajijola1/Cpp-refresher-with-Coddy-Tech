// Problem:  Least Common Multiple | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/least-common-multiple/solve?tab=hints
// Date:     2026-12-11

int gcd(int a, int b) {
    if (a < 0) {a = -a;}
    if (b < 0) {b = -b;}

    if (b == 0) {return a;}

    return gcd(b, a%b);
}


int lcm(int a, int b) {
    // Write code here
    if (a == 0) {
        return b; 
    }
    else if (b == 0) {
        return a;
    }
 
    return a / gcd(a, b) * b;
}
