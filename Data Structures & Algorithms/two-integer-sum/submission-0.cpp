class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> seen;
        int left = -1;
        int right = -1;
        for(int i = 0; i < nums.size(); i++){
            if(seen.find(target - nums[i]) != seen.end()){
                left = seen[target - nums[i]];
                right = i;
            }
            seen.insert({nums[i], i});
        }
        return {left, right};
    }
};
