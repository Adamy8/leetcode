//medium, not hard, its just rule based

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //  .  for empty cell
        unordered_set<char> nums = {};    //  only 1 - 9
        // check for rows:
        for(const auto& row: board){
            nums = {};
            for(const char& c : row){
                if(c == '.') continue;
                if(nums.find(c) != nums.end()) return false;
                nums.insert(c);
            }
        }
        
        // check for cols:
        for(size_t i =0; i<9 ;i++){
            nums = {};
            for(size_t j=0; j<9;j++){
                char c = board[j][i];
                if(c == '.') continue;
                if(nums.find(c) != nums.end()) return false;
                nums.insert(c);
            }
        }
        //check for squares:
        for(size_t i=0; i<3; i++){
            for(size_t j=0; j<3; j++){
                nums = {};
                for(size_t row=i * 3; row< (i+1)*3; row++){
                    for(size_t col = j*3; col<(j+1)*3; col++){
                        char c = board[row][col];
                        if(c == '.') continue;
                        if(nums.find(c) != nums.end()) return false;
                        nums.insert(c);
                    }
                }
            }
        }
        return true;

    }
};