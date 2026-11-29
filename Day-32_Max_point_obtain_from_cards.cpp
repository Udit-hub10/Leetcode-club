/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/
 * PROBLEM STATEMENT: There are several cards arranged in a row, and each card has an associated number of points. The points are given in the integer array cardPoints.
In one step, you can take one card from the beginning or from the end of the row. You have to take exactly k cards.
Your score is the sum of the points of the cards you have taken.
Given the integer array cardPoints and the integer k, return the maximum score you can obtain.

Example 1:
Input: cardPoints = [1,2,3,4,5,6,1], k = 3
Output: 12
Explanation: After the first step, your score will always be 1. However, choosing the rightmost card first will maximize your total score. The optimal strategy is to take the three cards on the right, giving a final score of 1 + 6 + 5 = 12.

Example 2:
Input: cardPoints = [2,2,2], k = 2
Output: 4
Explanation: Regardless of which two cards you take, your score will always be 4.

Example 3:
Input: cardPoints = [9,7,7,9,7,7,9], k = 7
Output: 55
Explanation: You have to take all the cards. Your score is the sum of points of all cards.
 
Constraints:
1 <= cardPoints.length <= 10^5
1 <= cardPoints[i] <= 10^4
1 <= k <= cardPoints.length
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION:1. We don't always need to select elements directly sometimes finding the elements we should exclude makes the problem easier.
2. Selecting k cards from the beginning and end is equivalent to removing a continuous subarray of size n-k.
3. Sliding Window helps calculate subarray sums efficiently without recalculating the entire sum.
4. We can optimize a brute-force solution into an O(n) solution.
5. Understanding the relationship between total sum and minimum subarray sum helps solve optimization problems.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */


class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();

        int totalSum = 0;

        for (int x : cardPoints) {
            totalSum += x;
        }

        int windowSize = n - k;

        // If all cards are selected
        if (windowSize == 0) {
            return totalSum;
        }

        int windowSum = 0;

        for (int i = 0; i < windowSize; i++) {
            windowSum += cardPoints[i];
        }

        int minSum = windowSum;

        // Sliding Window
        for (int i = windowSize; i < n; i++) {

            windowSum += cardPoints[i];
            windowSum -= cardPoints[i - windowSize];

            minSum = min(minSum, windowSum);
        }

        return totalSum - minSum;
    }
};