// Problem:  Count Even Numbers | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/count-even-numbers/solve
// Date:     2026-11-28

#include <vector>
using namespace std;

int countEvens(vector<int> nums) {
    // Write code here
    int even_count = 0;
    for (const int& num : nums) {
        if (num % 2 == 0) {
            even_count++;
        }
    }
    return even_count;
}
