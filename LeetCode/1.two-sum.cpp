/*
 * @lc app=leetcode id=1 lang=cpp
 *
 * [1] Two Sum
 */

// @lc code=start
#include<bits/stdc++.h>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Store one-based indices so index 0 is distinct from a missing value.
        // Search before inserting the current value so an element cannot pair with itself.
        // Time: O(n log n); space: O(n).
        map<int, int> id;
        for(int i = 0; i < nums.size(); i++) {
            int make = target - nums[i];
            if(id[make]) {
                return {id[make]-1, i};
            }
            id[nums[i]] = i+1;
        }
        return {-1, -1};
    }
};
// @lc code=end

