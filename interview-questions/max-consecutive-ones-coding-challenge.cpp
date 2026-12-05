// Problem:  Max Consecutive Ones | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/max-consecutive-ones/solve
// Date:     2026-12-05

#include <vector>
using namespace std;

int findMaxConsecutiveOnes(vector<int> nums) {
    // Write code here
    int size = nums.size();
    // bool change = false;
    int run_length = 0;
    // int prev_run_length = 0;
    int max_run_length = 0;

    for (int i = 0; i < size; i++) {
        
        if (nums[i] == 1) {
            run_length++;
            max_run_length = (max_run_length > run_length)? max_run_length : run_length;
        
        }
        else {        
            // prev_run_length = run_length;
            run_length = 0;
        }
    }
    max_run_length = (max_run_length > run_length)? max_run_length : run_length;

    return max_run_length;
}
