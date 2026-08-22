class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<int> frequency;
        int maxVal = 0;
        for (const auto i : nums) {
            freq[i]++;
        }

        while (frequency.size() < k) {
            for (const auto &[key, value] : freq) {
                if (value > maxVal) maxVal = value;
            }

            for (auto it = freq.begin(); it != freq.end(); ) {
                if (it->second == maxVal) {
                    frequency.push_back(it->first);
                    it = freq.erase(it);
                } else {
                    ++it;
                }
            }

            maxVal = 0;
        }

        return frequency;
    }
};