/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/
 * PROBLEM STATEMENT:Given a string s consisting only of characters a, b and c.
Return the number of substrings containing at least one occurrence of all these characters a, b and c.

Example 1:
Input: s = "abcabc"
Output: 10
Explanation: The substrings containing at least one occurrence of the characters a, b and c are "abc", "abca", "abcab", "abcabc", "bca", "bcab", "bcabc", "cab", "cabc" and "abc" (again). 

Example 2:
Input: s = "aaacb"
Output: 3
Explanation: The substrings containing at least one occurrence of the characters a, b and c are "aaacb", "aacb" and "acb". 

Example 3:
Input: s = "abc"
Output: 1
 

Constraints:
3 <= s.length <= 5 x 10^4
s only consists of 'a', 'b' or 'c' charac
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: we can expand the window using right and shrink it using left whenever the condition becomes valid.
 Instead of using a map, we can use an array of size 3 to track the frequency of characters.
Instead of generating every substring, we count multiple valid substrings together using n - right.
 Once all three characters are present, keep shrinking the window while maintaining the valid condition.
 * _________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:
    int numberOfSubstrings(string s) {

        int n = s.size();

        int left = 0;
        int ans = 0;

        vector<int> freq(3, 0);

        for (int right = 0; right < n; right++) {

            freq[s[right] - 'a']++;

            // Check whether all three characters exist
            while (freq[0] > 0 && freq[1] > 0 && freq[2] > 0) {

                // All substrings ending at or after right
                // will also contain a, b and c
                ans += n - right;

                freq[s[left] - 'a']--;
                left++;
            }
        }

        return ans;
    }
};
