// Problem:  Combination Calculation | Interview Coding Challenges - X
// Category: interview-coding-challenges
// Link:     https://coddy.tech/journeys/cpp/interview_coding_challenges__x/combination_calculation
// Date:     2026-12-01

int combination(int n, int k) {
    // For invalid inputs, return zero
    if (k < 0 || k > n){
        return 0;
    }
    
    int result = 1;

    if (k > n - k) {
        k = n - k;
    }

    for (int i = 1; i <= k; ++i) {
        
        // This is a simplification of the combination calculation
        // Cancelling out the terms when you expand the 
        // combination calculation gives a general form of
        // C(n, k) = (n - k + 1)/k for values of k from 1 to k.
        result = result * (n - i + 1)/i;
    }
    return result;

}
