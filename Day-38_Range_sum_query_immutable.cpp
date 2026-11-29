/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/range-sum-query-immutable/description/
 * PROBLEM STATEMENT: Given an integer array nums, handle multiple queries of the following type:
Calculate the sum of the elements of nums between indices left and right inclusive where left <= right.
Implement the NumArray class:

NumArray(int[] nums) Initializes the object with the integer array nums.
int sumRange(int left, int right) Returns the sum of the elements of nums between indices left and right inclusive (i.e. nums[left] + nums[left + 1] + ... + nums[right]).
 

Example 1:
Input
["NumArray", "sumRange", "sumRange", "sumRange"]
[[[-2, 0, 3, -5, 2, -1]], [0, 2], [2, 5], [0, 5]]
Output
[null, 1, -1, -3]

Explanation
NumArray numArray = new NumArray([-2, 0, 3, -5, 2, -1]);
numArray.sumRange(0, 2); // return (-2) + 0 + 3 = 1
numArray.sumRange(2, 5); // return 3 + (-5) + 2 + (-1) = -1
numArray.sumRange(0, 5); // return (-2) + 0 + 3 + (-5) + 2 + (-1) = -3
 

Constraints:
1 <= nums.length <= 10^4
-105 <= nums[i] <= 10^5
0 <= left <= right < nums.length
At most 104 calls will be made to sumRange.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:
 * Instead of calculating the sum repeatedly, we calculate cumulative sums once.
 * Prefix sum allows us to find the sum between any two indices in O(1) time.
 * We spend O(n) time initially to build the prefix array, making future queries faster.
 * Subtracting the sum before the left index from the sum up to the right index gives the required range sum.
 * We use extra O(n) space to reduce query time from O(n) to O(1).
 * Prefix Sum is especially useful when array elements do not change.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class NumArray {
public:

    vector<int> prefix;

    NumArray(vector<int>& nums) {

        int n = nums.size();

        prefix.resize(n + 1, 0);

        // Build Prefix Sum
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }
    }

    int sumRange(int left, int right) {

        return prefix[right + 1] - prefix[left];
    }
};


/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */