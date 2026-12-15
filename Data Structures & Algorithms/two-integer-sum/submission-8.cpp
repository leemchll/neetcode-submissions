class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> differences;

        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];

            if (differences.find(diff) != differences.end()) {
                return {differences[diff], i};
            }

            differences[nums[i]] = i;
        }

        return {};
    }
};
