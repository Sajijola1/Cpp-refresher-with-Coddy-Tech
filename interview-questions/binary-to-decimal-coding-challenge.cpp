// Problem:  Binary to Decimal | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/binary-to-decimal/solve
// Date:     2026-12-11

#include <string>
using namespace std;

// Function to convert a binary number
// given as a string, to decimal
int toDecimal(string s) {
    // Write code here
    // convert string to an integer
    int binary = stoi(s);
    
    // create a variable to store the result
    int result = 0;

    // create a variable to track the power of 2
    int power = 1;

    while (binary > 0) {

        // divide by 10 and store remainder
        // then multiply by 2^power
        result += (binary % 10) * power;

        // integer division by 10
        binary /= 10;

        // multiply power variable by two
        power *= 2;
    }

    return result;
}
