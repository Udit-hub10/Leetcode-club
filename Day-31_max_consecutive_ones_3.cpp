/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK:https://leetcode.com/problems/max-consecutive-ones-iii/ 
 * PROBLEM STATEMENT: :Given a binary array nums and an integer k,
 *  return the maximum number of consecutive 1's in the array if you can flip at most k 0's.
 * 
Example 1:
Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
Output: 6
Explanation: [1,1,1,0,0,1,1,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

Example 2:
Input: nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
Output: 10
Explanation: [0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.
 
Constraints:
1 <= nums.length <= 10^5
nums[i] is either 0 or 1.
0 <= k <= nums.length
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION :learned how to find the lomgest subarray satify the given condition
 * understood how to use k as the maximum number of zeros allowed in a window
 * learned how to expand the window when the condition is valid
 * understood when and why to shrink the window
 * learned how to maintain zero count dynamically
 * understood how to solve the problem without actually  modifying the original arrya
 * understood how to maintain the maximum window length
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zeroCount = 0;
        int maxLen = 0;

        for (int right = 0; right < nums.size(); right++){

            //count zeros
            if(nums[right] == 0){
                zeroCount++;
            }
            //shrink window if zero exceed k
            while(zeroCount > k){
                if(nums[left] == 0){
                    zeroCount--;
                }

                left++;
            }
            // update maximum window length
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};