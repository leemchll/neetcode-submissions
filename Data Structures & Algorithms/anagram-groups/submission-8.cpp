class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if (strs.empty()) { return {{}}; }

        unordered_map<string, vector<string>> anagrams;

        // group strings
        for (string s: strs) {
            // get letter count of each word
            int count[26] = {};

            for (char c: s) {
                count[c - 'a']++;
            }

            // get letter count as a key
            string key = "";
            for (int n : count) {
                key += "#" + to_string(n);
            }
            
            anagrams[key].push_back(s);
        }

        // store strings in answer format
        vector<vector<string>> ans;
        for (const auto&[key, value]: anagrams) {
            ans.push_back(value);
        }

        return ans;
    }
};
