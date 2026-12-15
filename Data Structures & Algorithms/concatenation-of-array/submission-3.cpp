class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans = nums;
        ans.reserve(nums.size() * 2);

        for (auto n: nums) {
            ans.push_back(n);
        }

        return ans;
    }
};