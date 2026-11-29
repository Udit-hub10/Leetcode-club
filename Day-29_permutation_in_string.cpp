/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK:https://leetcode.com/problems/permutation-in-string/ 
 * PROBLEM STATEMENT: Given two strings s1 and s2, return true if s2 contains a permutation of s1, or false otherwise.
In other words, return true if one of s1's permutations is the substring of s2.

Example 1:
Input: s1 = "ab", s2 = "eidbaooo"
Output: true
Explanation: s2 contains one permutation of s1 ("ba").

Example 2:
Input: s1 = "ab", s2 = "eidboaoo"
Output: false
 
Constraints:
1 <= s1.length, s2.length <= 10^4
s1 and s2 consist of lowercase English letters.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:Learned how to apply fixed size sliding window
 * understood that a permutation can have the different character order but must have the same character frequencies
 * learned how to maintain a window of exactly s1.length() characters
 * understood how to add new character and remove the outgoing character from the frequency array
 * learned how to compare two frequency array efficiently
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */

class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n = s1.size();
        int m = s2.size();

        if(n>m) return false;

        vector<int> count1(26,0);
        vector<int> count2(26, 0);

        // store frequency of characters
        for ( int i = 0; i< n; i++) {
            count1[s1[i] - 'a']++;
            count2[s2[i] - 'a']++;
        }

        // check first window
        if(count1 == count2) return true;

        // sliding window
        for(int i = n; i<m; i++){

            // add new character
            count2[s2[i] - 'a']++;

            // remove old character
            count2[s2[i-n] - 'a']--;

            if(count1 == count2){
                return true;
            }
        }
        return false;
        
    }
};