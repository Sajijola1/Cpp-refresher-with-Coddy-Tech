// Problem:  Second Largest Number | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/second-largest-number/solve
// Date:     2026-11-28

#include <vector>
using namespace std;

int secondLargest(vector<int> nums) {
    // Write code here
    int max = -1e9;
    int sec_max = -1e9;

    for (const int& num : nums) {
        if (num > max) {
            sec_max = max;
            max = num;
        }

        else if (num > sec_max && num < max) {
            sec_max = num;
        }

    }

    return sec_max;
}
