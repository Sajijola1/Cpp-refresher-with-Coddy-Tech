// Problem:  Running Sum of an Array | Coding Challenge
// Category: interview-questions
// Link:     https://coddy.tech/problems/running-sum-of-1d-array/solve
// Date:     2026-12-11

#include <vector>
using namespace std;

vector<int> runningSum(vector<int> nums) {
    // Write code here
    vector<int> result;
    result.push_back(nums[0]);
    for (int i = 1; i < nums.size(); i++) {
        result.push_back(nums[i]+result[i-1]);
    }
    return result;
}
