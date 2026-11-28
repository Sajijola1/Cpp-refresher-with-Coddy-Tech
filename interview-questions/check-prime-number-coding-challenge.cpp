// Problem:  Check Prime Number | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/check-prime-number/solve
// Date:     2026-11-28

#include <cmath>

bool isPrime(int n) {
    int lim = sqrt(n) + 1;
    
    // Write code here
    if (n == 1) {
        return false;
    }
        
    else if (n == 2 || n == 3) {
        return true;
    }

    else if (n == 5 || n == 7) {
        return true;
    }
    
    else if (n % 2 == 0 || n % 3 == 0) {
        return false;
    }

    else {
        for (int i = 5; i < lim; i += 6) {
            if (n % i == 0 || n % (i+2) == 0) {
                return false;
            }
            else {
                return true;
            }
        }
    }    
}
