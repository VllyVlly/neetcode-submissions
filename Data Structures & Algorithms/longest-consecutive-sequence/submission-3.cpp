class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        if(nums.size() == 1) return 1;
        sort(nums.begin(), nums.end());
        int count = 1;
        int max_count = 1;
        int last = nums[0];
        for(int i = 1; i < nums.size(); i++){
            int curr = nums[i];
            if(curr-last == 1){
                count++;
                if(count > max_count) max_count = count;
            } else if(curr-last == 0){
                if(count > max_count) max_count = count;
            }
            else {
                count = 1;
            }
            last = nums[i];
        }

        return max_count;
    }
};
