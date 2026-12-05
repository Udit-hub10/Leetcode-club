/*
 * DATE: 2026-12-05
 *
 * PROBLEM LINK: https://leetcode.com/problems/contiguous-array/description/
 * PROBLEM STATEMENT: Given a binary array nums, return the maximum length of a contiguous subarray with an equal number of 0 and 1.

Example 1:
Input: nums = [0,1]
Output: 2
Explanation: [0, 1] is the longest contiguous subarray with an equal number of 0 and 1.

Example 2:
Input: nums = [0,1,0]
Output: 2
Explanation: [0, 1] (or [1, 0]) is a longest contiguous subarray with equal number of 0 and 1.

Example 3:
Input: nums = [0,1,1,1,1,1,0,0,0]
Output: 6
Explanation: [1,1,1,0,0,0] is the longest contiguous subarray with equal number of 0 and 1.
 

Constraints:

1 <= nums.length <= 10^5
nums[i] is either 0 or 1.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:Learned how to convert a binary array into a mathematical prefix-sum problem.
Understood why converting 0 into -1 helps find equal numbers of zeros and ones.
Learned how to use HashMap to store the first occurrence of a prefix sum.
Understood that repeated prefix sums indicate a subarray with sum zero.
Learned to calculate maximum subarray length efficiently without nested loops.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:
    int findMaxLength(vector<int>& nums) {

        unordered_map<int, int> mp;
        mp[0] = -1;

        int prefixSum = 0;
        int maxLength = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] == 0) {
                prefixSum--;
            } else {
                prefixSum++;
            }

            if (mp.find(prefixSum) != mp.end()) {
                maxLength = max(maxLength, i - mp[prefixSum]);
            } 
            else {
                mp[prefixSum] = i;
            }
        }

        return maxLength;
    }
};