class Solution {
public:

    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_multiset<char> check_each_sub;
        //check every row
        for (int i =0; i<9; i++) {
           for (int j =0; j<9; j++){
                if(board[i][j] != '.' && check_each_sub.find(board[i][j])!=check_each_sub.end()) {
                    return false;
                } else {
                    check_each_sub.insert(board[i][j]);
                }
           }
           check_each_sub.clear();
        }

        //check every column
        for (int i =0; i<9; i++) {
           for (int j =0; j<9; j++){
                if(board[j][i] != '.' && check_each_sub.find(board[j][i])!=check_each_sub.end()) {
                    return false;
                } else {
                    check_each_sub.insert(board[j][i]);
                }
           }
           check_each_sub.clear();
        }
        
        // check 3x3
        vector<vector<char>> board_sub;
        for(int i=0; i<=6; i+=3){
            for(int j=0; j<=6; j+=3) {
                for(int st = i; st < i+3 ; st++){
                    for(int en = j; en < j+3 ; en++){
                        if(board[st][en] != '.' && 
                            check_each_sub.find(board[st][en]) != check_each_sub.end()) {
                            return false;
                        } else {
                            check_each_sub.insert(board[st][en]);
                        }
                    }
                }
                check_each_sub.clear();
            }
        }
        return true;
    }
};
