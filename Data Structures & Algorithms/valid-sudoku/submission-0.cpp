class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //col
        for(int i=0; i<9; i++){
            unordered_set<int> check;
            for(int j=0; j<9; j++){
                if(board[i][j] == '.') continue;
                if(check.count(board[i][j]))
                    return false;
                check.insert(board[i][j]);
            }
        }
        //row
        for(int i=0; i<9; i++){
            unordered_set<int> check;
            for(int j=0; j<9; j++){
                if(board[j][i] == '.') continue;
                if(check.count(board[j][i]))
                    return false;
                check.insert(board[j][i]);
            }
        }
        int row = 0;
        int col = 0;
        while(col != 9){
            unordered_set<int> check;
            if(row!=9){
                for(int i=0; i<3; i++){
                    for(int j=0; j<3; j++){
                        if(board[row+i][col+j] == '.') continue;
                        if(check.count(board[row+i][col+j]))
                            return false;
                        check.insert(board[row+i][col+j]);
                    }
                }
                row+=3;
            }
            else{
                row = 0;
                col += 3;
            }
        }
        return true;
    }
};
