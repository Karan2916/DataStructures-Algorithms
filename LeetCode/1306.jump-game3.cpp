class Solution {
    vector<int> nums;
    vector<bool> visited;
    
    bool isPossible(int cur) { // can we reach a zero from cur index
        if (cur < 0 || cur >= static_cast<int>(nums.size()) || visited[cur]) return false;
        if(nums[cur] == 0) return true;

        // A failed index never needs to be explored again.
        visited[cur] = true;
        return isPossible(cur + nums[cur]) || isPossible(cur - nums[cur]);
    }
public:
    bool canReach(vector<int>& arr, int start) {
        nums = arr;
        visited.assign(arr.size(), false);
        // Each index is explored at most once: O(n) time and O(n) space.
        return isPossible(start);
    }
};
