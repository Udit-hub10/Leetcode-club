/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/find-all-anagrams-in-a-string/description/
 * PROBLEM STATEMENT: Given two strings s and p, return an array of all the start indices of p's anagrams in s. You may return the answer in any order.
Example 1:
Input: s = "cbaebabacd", p = "abc"
Output: [0,6]
Explanation:
The substring with start index = 0 is "cba", which is an anagram of "abc".
The substring with start index = 6 is "bac", which is an anagram of "abc".

Example 2:
Input: s = "abab", p = "ab"
Output: [0,1,2]
Explanation:
The substring with start index = 0 is "ab", which is an anagram of "ab".
The substring with start index = 1 is "ba", which is an anagram of "ab".
The substring with start index = 2 is "ab", which is an anagram of "ab".
 

Constraints:
1 <= s.length, p.length <= 3 * 10^4
s and p consist of lowercase English letters.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:Anagrams always have the same length as the original string, so we use a window of size p.length().
 * Two strings are anagrams if every character appears the same number of times in both strings.
 * Instead of creating a new substring every time, we add the new character and remove the previous character.
 * A frequency array of size 26 is sufficient for lowercase English letters.
 * * Index Calculation: The starting index of the current window is:
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        vector<int> ans;

        int n = s.size();
        int m = p.size();

        if (m > n) return ans;

        vector<int> freqP(26, 0);
        vector<int> freqS(26, 0);

        // Store frequency of characters in p
        for (char ch : p) {
            freqP[ch - 'a']++;
        }

        // First window
        for (int i = 0; i < m; i++) {
            freqS[s[i] - 'a']++;
        }

        // Check first window
        if (freqS == freqP) {
            ans.push_back(0);
        }

        // Slide the window
        for (int right = m; right < n; right++) {

            // Add new character
            freqS[s[right] - 'a']++;

            // Remove old character
            freqS[s[right - m] - 'a']--;

            // Compare frequencies
            if (freqS == freqP) {
                ans.push_back(right - m + 1);
            }
        }

        return ans;
    }
};
