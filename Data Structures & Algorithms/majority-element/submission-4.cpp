class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> count;

        for (int n : nums) {
            count[n]++;
        }

        int max = nums.size() / 2;

        for (const auto&[key, value] : count) {
            if (value > max) {
                return key; 
            }
        }

        return 0;
    }
};