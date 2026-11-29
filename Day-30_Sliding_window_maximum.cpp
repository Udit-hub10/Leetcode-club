/*
 * DATE: 2026-11-29
 *
 * PROBLEM LINK: https://leetcode.com/problems/sliding-window-maximum/
 * PROBLEM STATEMENT: You are given an array of integers nums, there is a
 *  sliding window of size k which is moving from the very left of the array
 *  to the very right. You can only see the k numbers in the window. 
 * Each time the sliding window moves right by one position.

Return the max sliding window.

 

Example 1:
Input: nums = [1,3,-1,-3,5,3,6,7], k = 3
Output: [3,3,5,5,6,7]
Explanation: 
Window position                Max
---------------               -----
[1  3  -1] -3  5  3  6  7       3
 1 [3  -1  -3] 5  3  6  7       3
 1  3 [-1  -3  5] 3  6  7       5
 1  3  -1 [-3  5  3] 6  7       5
 1  3  -1  -3 [5  3  6] 7       6
 1  3  -1  -3  5 [3  6  7]      7

 Example 2:
Input: nums = [1], k = 1
Output: [1]
 
Constraints:
1 <= nums.length <= 10^5
-104 <= nums[i] <= 10^4
1 <= k <= nums.length
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: learned how to find the maximum element in every window of size k
 * understood why a normal nested loop gives an inefficient solution
 * learned how to use a monotonic deque to optimize maximum element queries
 * understood why storing indices better than storing only value
 * learned to remove smaller element from the deque because they cannot become the maximum while a larger newwer element exists
 * understood how to remove expired indices from the front
 * learned how to maintain a decreasing order inside a deque.
 * understood how to solve s;iding window maximum problem in linear time
 * __________________________________________________
 * 
 * __________________________________________________
 *
 */

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ans;

        for(int i =0; i < nums.size();i++){
            // remove element outside the window
            if(!dq.empty() && dq.front() <= i - k){
                dq.pop_front();
            }
            //remove smaller elemnt from back
            while(!dq.empty() && nums[dq.back()] < nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);

                //store maximum after first
                if(i >= k-1){
                    ans.push_back(nums[dq.front()]);
                }
            }
            return ans;
        }
};