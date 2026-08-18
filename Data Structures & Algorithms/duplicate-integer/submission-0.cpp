class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> newMap;
        for (const auto i : nums) {
            if (newMap.count(i) > 0) newMap[i]++;
            else newMap[i] = 1;
        }

        for (const auto &[key, value] : newMap) {
            if (newMap[key] > 1) return true;
        }

        return false;
    }
};