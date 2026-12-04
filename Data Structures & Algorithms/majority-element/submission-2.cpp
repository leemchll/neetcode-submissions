class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // create a hash map to count the max array
        unordered_map<int, int> count;

        // increment encouter of number
        for (int i = 0; i < nums.size(); i++) {
            count[nums[i]]++;
        }

        // max return
        int maxCount = (nums.size() / 2) - 1;
        int answer = 0;

        for (auto& num : count) { 
            if (num.second > maxCount) {
                maxCount = num.second;
                answer = num.first;
            }
        }

        return answer;
    }
};