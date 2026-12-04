class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> result;
        for(string s : strs){
            vector<int> init(26);
            for(char ch: s){
                int idx = ch - 'a';
                init[idx]++;
            }
            result[init].push_back(s);
        }

        vector<vector<string>> final;
        for (const auto& [key, value] : result) {
            final.push_back(value);
        }
        return final;
    }
};
