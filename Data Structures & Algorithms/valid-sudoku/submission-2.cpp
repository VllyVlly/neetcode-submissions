class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int l = board.size();
        for(int i = 0; i < l; i++){
            unordered_set<char> nums;
            for(int j = 0; j < l; j++){
                char ch = board[i][j];
                if(nums.find(ch) != nums.end()) return false; 
                if(ch != '.') nums.insert(ch);
            }
        }

        for(int j = 0; j < l; j++){
            unordered_set<char> nums;
            for(int i = 0; i < l; i++){
                char ch = board[i][j];
                if(nums.find(ch) != nums.end()) return false; 
                if(ch != '.') nums.insert(ch);
            }
        }

        for(int i = 0; i < 3; i++){
            int inrow = i*3;
            for(int j = 0; j < 3; j++){
                int incol = j*3;
                unordered_set<char> nums;
                for(int crow = 0; crow < 3; crow++){
                    for(int ccol = 0; ccol < 3; ccol++){
                        char ch = board[crow+inrow][ccol+incol];
                        if(nums.find(ch) != nums.end()) return false; 
                        if(ch != '.') nums.insert(ch);
                    }
                }
            }
        }

        return true;
    }
};
