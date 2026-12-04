class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // hashmap to keep track of encounters of each num
        unordered_map<int, int> count;

        // increment nums' count
        for (int i = 0; i < nums.size(); i++) {
            count[nums[i]]++;
        }

        for (auto& num : count) {
            if (num.second > 1) {
                return true;
            }
        }

        return false;
    }
};