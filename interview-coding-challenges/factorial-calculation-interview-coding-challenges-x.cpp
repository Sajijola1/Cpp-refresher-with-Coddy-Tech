// Problem:  Factorial Calculation | Interview Coding Challenges - X
// Category: interview-coding-challenges
// Link:     https://coddy.tech/journeys/cpp/interview_coding_challenges__x/factorial_calculation
// Date:     2026-11-29

int factorial(int n) {
    // Write code here
    if (n <= 1) {
        return 1;
    }
    else {
        return n * factorial(n-1);
    }
}
