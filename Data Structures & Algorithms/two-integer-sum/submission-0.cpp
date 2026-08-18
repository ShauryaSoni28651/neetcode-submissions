class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int len{static_cast<int>(nums.size())};
        unordered_map<int, int> seen;
        for (int i{}; i < len; ++i) {
            int complement = target - nums[i];
            // since we can return in any order, i don't ned to initialize the map first
            if (seen.count(complement)) return {seen[complement], i};

            // if not found then just add that element to the map
            seen[nums[i]] = i;
        }
        return {}; // if not found
    }
};
