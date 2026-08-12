class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        unordered_map<char, int> s1;
        unordered_map<char, int> t1;

        size_t len = s.length();

        // initializing the maps
        for (size_t i{}; i < len; ++i) {
            if (s1.count(s[i])) s1[s[i]]++;
            else s1[s[i]] = 1;
            if (t1.count(t[i])) t1[t[i]]++;
            else t1[t[i]] = 1;
        }

        for (size_t i{}; i < len; ++i) {
            if (s1[s[i]] != t1[s[i]]) return false;
        }

        return true;
    }
};
