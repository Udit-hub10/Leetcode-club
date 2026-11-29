/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/minimum-window-substring/description/
 * PROBLEM STATEMENT: Given two strings s and t of lengths m and n respectively,
 *  return the minimum window substring of s such that every character in
 *  t (including duplicates) is included in the window. If there is no such substring,
 *  return the empty string "".
 * The testcases will be generated such that the answer is unique.

Example 1:
Input: s = "ADOBECODEBANC", t = "ABC"
Output: "BANC"
Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.

Example 2:
Input: s = "a", t = "a"
Output: "a"
Explanation: The entire string s is the minimum window.

Example 3:
Input: s = "a", t = "aa"
Output: ""
Explanation: Both 'a's from t must be included in the window.
Since the largest window of s only has one 'a', return empty string.
 
Constraints:
m == s.length
n == t.length
1 <= m, n <= 105
s and t consist of uppercase and lowercase English letters.


 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: understand when to shrink the window and when to expand
 * learn how to solve variable size sliding window.
 * learned how to maintain character frequencies dynamically.
 * understood how to handle dupicate character in substring.
 * learned that a valid window should contain all character of t including their required frequencies.
 * 
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */

class Solution {
public:
    string minWindow(string s, string t) {

        vector<int> freq(128, 0);

        for(char c : t){
            freq[c]++;
        }

        int left = 0;
        int start = 0;
        int minLen = INT_MAX;
        int required  = t.size();

        for(int right = 0; right<s.size(); right++){

            //include current character
            if(freq[s[right]]> 0){
                required--;
            }

            freq[s[right]]--;

            //when all character are found
            while (required == 0){
                //update minimum window
                if(right - left +1 < minLen){
                    minLen = right - left +1;
                    start = left;
                }

                //remove left character
                freq[s[left]]++;

                if(freq[s[left]] > 0){
                    required++;
                }
                left++;
            }
        }
        if(minLen == INT_MAX){
            return "";
        }

        return s.substr(start, minLen);
        
    }
};