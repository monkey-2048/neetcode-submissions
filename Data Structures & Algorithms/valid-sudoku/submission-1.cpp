class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //column
        for(int i=0; i<9; i++){
            unordered_set <char> is_col;
            for(int j=0; j<9; j++){
                if(!is_col.count(board[i][j])){
                    is_col.insert(board[i][j]);
                }
                else if(is_col.count(board[i][j]) && board[i][j] != '.')
                    return false;
            }
        }
        //row
        for(int i=0; i<9; i++){
            unordered_set <char> is_row;
            for(int j=0; j<9; j++){
                if(!is_row.count(board[j][i])){
                    is_row.insert(board[j][i]);
                }
                else if(is_row.count(board[j][i]) && board[j][i] != '.')
                    return false;
            }
        }
        //square
        unordered_set <string> is_squ;
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                int index = (i/3)*3 +j/3;
                string cur = board[i][j] + to_string(index);
                if(!is_squ.count(cur)){
                    is_squ.insert(cur);
                }
                else if (is_squ.count(cur) && board[i][j] != '.')
                    return false;
            }
        }
        return true;
    }
};
