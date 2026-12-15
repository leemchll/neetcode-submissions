class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = strs[0];

        for (int i = 1; i <= prefix.size(); i++) {
            for (int j = 1; j < strs.size(); j++) {
                if (strs[j].substr(0, i) != prefix.substr(0, i)) {
                    return prefix.substr(0, i - 1);
                }
            }
        }

        return prefix;
    }
};