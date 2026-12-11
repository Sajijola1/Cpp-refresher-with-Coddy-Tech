// Problem:  Armstrong Number | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/armstrong-number/solve
// Date:     2026-12-11

bool isArmstrong(int n) {
    // Write code here
    
    // used for keeping track of the number of digits
    int digits = 1;

    // used for finding the number of digits
    int quotient = n;
    // used for comparing with the final sum at the end
    int original = n;
    
    int sum = 0;

    while (quotient / 10 > 0) {
        digits++;
        quotient /= 10; 
    }

    for (int i = 1; i <= digits; i++) {
        int power = 1;
        for (int j = 1; j <= digits; j++) {
            power *= (n % 10);
        }
        sum += power;
        n /= 10;
    }

    if (original == sum) {
        return true;
    }
    else {
        return false;
    }

}
