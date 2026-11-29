/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/minimum-size-subarray-sum/
 * PROBLEM STATEMENT: Given an array of positive integers nums and a positive integer target,
 *  return the minimal length of a subarray whose sum is greater than or equal to target.
 *  If there is no such subarray, return 0 instead.

 Example 1:
Input: target = 7, nums = [2,3,1,2,4,3]
Output: 2
Explanation: The subarray [4,3] has the minimal length under the problem constraint.

Example 2:
Input: target = 4, nums = [1,4,4]
Output: 1

Example 3:
Input: target = 11, nums = [1,1,1,1,1,1,1,1]
Output: 0
 

Constraints:
1 <= target <= 109
1 <= nums.length <= 10^5
1 <= nums[i] <= 10^4
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:Unlike fixed-size windows, here the window size changes according to the target condition.
 * Move the right pointer and add elements until the sum becomes greater than or equal to the target.
 * Once the condition is satisfied, move the left pointer to find a smaller valid subarray.
 * We continuously try to minimize the window length instead of checking every possible subarray.
 * Both pointers move only forward, so each element is processed at most a constant number of times.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int n = nums.size();

        int left = 0;
        int sum = 0;
        int minLen = INT_MAX;

        for (int right = 0; right < n; right++) {

            // Expand the window
            sum += nums[right];

            // Shrink the window while sum >= target
            while (sum >= target) {

                minLen = min(minLen, right - left + 1);

                sum -= nums[left];
                left++;
            }
        }

        return minLen == INT_MAX ? 0 : minLen;
    }
};
