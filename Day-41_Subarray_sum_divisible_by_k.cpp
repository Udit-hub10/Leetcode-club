/*
 * DATE: 2026-12-05
 *
 * PROBLEM LINK: https://leetcode.com/problems/subarray-sums-divisible-by-k/description/
 * PROBLEM STATEMENT:Given an integer array nums and an integer k, return the number of non-empty subarrays that have a sum divisible by k.
A subarray is a contiguous part of an array.

 Example 1:
Input: nums = [4,5,0,-2,-3,1], k = 5
Output: 7
Explanation: There are 7 subarrays with a sum divisible by k = 5:
[4, 5, 0, -2, -3, 1], [5], [5, 0], [5, 0, -2, -3], [0], [0, -2, -3], [-2, -3]

Example 2:
Input: nums = [5], k = 9
Output: 0
 

Constraints:
1 <= nums.length <= 3 * 10^4
-104 <= nums[i] <= 10^4
2 <= k <= 10^4
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:Learned how to use Prefix Sum with modulo.
Understood how equal remainders help identify valid subarrays.
Learned to use unordered_map to maintain remainder frequencies.
Understood how to handle negative modulo in C++.
Learned how to count subarrays without generating every possible subarray.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {

        unordered_map<int, int> mp;

        mp[0] = 1;

        int prefixSum = 0;
        int count = 0;

        for (int num : nums) {

            prefixSum += num;

            int rem = prefixSum % k;

            // Handle negative remainder
            if (rem < 0) {
                rem += k;
            }

            // Count previous same remainders
            count += mp[rem];

            // Store current remainder
            mp[rem]++;
        }

        return count;
    }
};