// Problem:  Combination Calculation | Interview Coding Challenges - X
// Category: interview-coding-challenges
// Link:     https://coddy.tech/journeys/cpp/interview_coding_challenges__x/combination_calculation
// Date:     2026-12-01

int factorial (int a) {
    if (a <= 1) {
        return 1;
    }
    else {
        return a * factorial (a-1);
    }
}

int combination(int n, int k) {
    // Write code here
    int diff = n-k;

    return factorial(n)/(factorial(k) * factorial(diff));

}
