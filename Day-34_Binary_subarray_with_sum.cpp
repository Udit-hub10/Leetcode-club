/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/binary-subarrays-with-sum/
 * PROBLEM STATEMENT: Given a binary array nums and an integer goal, return the number of non-empty subarrays with a sum goal.
A subarray is a contiguous part of the array.

Example 1:
Input: nums = [1,0,1,0,1], goal = 2
Output: 4
Explanation: The 4 subarrays are bolded and underlined below:
[1,0,1,0,1]
[1,0,1,0,1]
[1,0,1,0,1]
[1,0,1,0,1]

Example 2:
Input: nums = [0,0,0,0,0], goal = 0
Output: 15
 

Constraints:

1 <= nums.length <= 3 * 10^4
nums[i] is either 0 or 1.
0 <= goal <= nums.length
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: Exactly K = AtMost K − AtMost (K−1): This is a very important trick for counting subarrays with an exact sum.
 Instead of directly finding subarrays with an exact sum, count all subarrays whose sum is less than or equal to K.
Expand the window using right and shrink it using left whenever the sum exceeds the target.
right - left + 1 helps count all valid subarrays ending at the current index.
We avoid generating every possible subarray and solve the problem in linear time.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:

    int atMost(vector<int>& nums, int goal) {

        if (goal < 0) return 0;

        int left = 0;
        int sum = 0;
        int count = 0;

        for (int right = 0; right < nums.size(); right++) {

            sum += nums[right];

            while (sum > goal) {
                sum -= nums[left];
                left++;
            }

            count += right - left + 1;
        }

        return count;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {

        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};
