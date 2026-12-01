class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<bool>> rows(9, vector<bool>(9, 0));
        vector<vector<bool>> cols(9, vector<bool>(9, 0));
        vector<vector<bool>> box(9, vector<bool>(9, 0));

        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {
                if(board[i][j] != '.') {
                    int num = (board[i][j] - '0')-1;
                    if(rows[i][num] || cols[j][num] || box[(i/3)*3+(j/3)][num]) return false;
                    rows[i][num] = true;
                    cols[j][num] = true;
                    box[(i/3)*3+(j/3)][num] = true;
                }
            }
        }
        return true;
    }
};
