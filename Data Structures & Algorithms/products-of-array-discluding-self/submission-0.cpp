class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size());
        vector<int> suffix(nums.size());

        prefix[0] = nums[0];
        suffix[nums.size()-1] = nums[nums.size()-1];
        for(int i = 1; i < nums.size(); i++){
            prefix[i] = prefix[i-1] * nums[i];
            suffix[nums.size() - 1 - i] = suffix[nums.size() - i] * nums[nums.size() - 1 - i];
        }

        vector<int> output;
        for(int i = 0; i < nums.size(); i++){
            if(i == 0) output.push_back(suffix[1]);
            else if(i == nums.size()-1) output.push_back(prefix[nums.size()-2]);
            else output.push_back(prefix[i-1]*suffix[i+1]);
        }

        return output;
    }
};
