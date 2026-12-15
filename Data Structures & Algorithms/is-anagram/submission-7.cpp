class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) { return false; }
        
        unordered_map<char, int> count;

        for (int i = 0; i < s.size(); i++) {
            count[s[i]]++;
            count[t[i]]--;
        }

        for (const auto& [key, value] : count) {
            if (value != 0) {
                return false;
            }
        }

        return true;
    }
};
