class Solution {
public:
    bool isAnagram(string s, string t) {
        int seen1[26] = {0};
        int seen2[26] = {0};
        for(char ch: s){
            int index = ch - 'a';
            seen1[index]++;
        }
        for(char ch: t){
            int index = ch - 'a';
            seen2[index]++;
        }

        for(int i = 0; i<26; i++){
            if(seen1[i] != seen2[i]) return false;
        }

        return true;
    }
};
