class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9; i++){
            unordered_map<char, int> unique;
            for(int j=0; j<9; j++){
                if(board[i][j] == '.'){
                    continue;
                }
                unique[board[i][j]]++;
            }
            for(auto val: unique){
                if(val.second >1){
                    return false;
                }
            }
        }

        for(int i=0; i<9; i++){
            unordered_map<char, int> unique;
            for(int j=0; j<9; j++){
                if(board[j][i] == '.'){
                    continue;
                }
                unique[board[j][i]]++;
            }
            for(auto val: unique){
                if(val.second >1){
                    return false;
                }
            }
        }

        for(int row =0; row<9; row+=3){
            for(int col=0; col<9; col+=3){
                unordered_map<char, int> unique;
                for(int i=0; i<3; i++){
                    for(int j=0; j<3; j++){
                        if(board[row+i][col+j] == '.'){
                            continue;
                        }
                        unique[board[row+i][col+j]]++;
                        if(unique[board[row+i][col+j]] >1){
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};