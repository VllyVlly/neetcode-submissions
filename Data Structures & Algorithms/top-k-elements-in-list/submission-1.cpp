class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int i : nums){
            freq[i]++;
        }

        unordered_map<int, vector<int>> bucket;
        for(auto& p : freq){
            bucket[p.second].push_back(p.first);
        }

        int count = 0;
        int n = nums.size();
        vector<int> result;
        while(count < k && n > 0){
            for(int i : bucket[n]){
                if(count == k) break;
                result.push_back(i);
                count++;
            }
            n--;
        }

        return result;
    }
};
