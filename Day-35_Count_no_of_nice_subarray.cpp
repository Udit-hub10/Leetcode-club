/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/count-number-of-nice-subarrays/
 * PROBLEM STATEMENT: Given an array of integers nums and an integer k. A continuous subarray is called nice if there are k odd numbers on it.
Return the number of nice sub-arrays.

Example 1:
Input: nums = [1,1,2,1,1], k = 3
Output: 2
Explanation: The only sub-arrays with 3 odd numbers are [1,1,2,1] and [1,2,1,1].

Example 2:
Input: nums = [2,4,6], k = 1
Output: 0
Explanation: There are no odd numbers in the array.

Example 3:
Input: nums = [2,2,2,1,2,2,1,2,2,2], k = 2
Output: 16
 

Constraints:
1 <= nums.length <= 50000
1 <= nums[i] <= 10^5
1 <= k <= nums.length
 

 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:  AtMost K − AtMost (K−1): We can convert an exact counting problem into two easier at-most counting problems.
Instead of calculating the complete sum, we only track the number of odd elements inside the window.
Expand the window using right and shrink it whenever the number of odd elements exceeds k.
The formula right - left + 1 counts all valid subarrays ending at the current right index.
The same atMost() helper function can solve different subarray counting problems by changing what we track.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:

    int atMost(vector<int>& nums, int k) {

        if (k < 0) return 0;

        int left = 0;
        int count = 0;
        int odd = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Count odd numbers
            if (nums[right] % 2 != 0) {
                odd++;
            }

            // Shrink window if odd count exceeds k
            while (odd > k) {

                if (nums[left] % 2 != 0) {
                    odd--;
                }

                left++;
            }

            // Count valid subarrays
            count += right - left + 1;
        }

        return count;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {

        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
