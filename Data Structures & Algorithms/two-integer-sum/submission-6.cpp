class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        if (nums.size() == 2) { return {0, 1}; }

        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];

            for (int j = 0; j < nums.size(); j++) {
                if (j != i && nums[j] == diff) {
                    vector<int> found = {i, j};
                    sort(found.begin(), found.end());
                    
                    return found;
                }
            }
        }

        return {0, 0};
    }
};
