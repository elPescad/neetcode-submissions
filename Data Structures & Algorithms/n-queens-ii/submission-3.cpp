class Solution {
public:
    vector<bool> cols;
    vector<bool> diag1;
    vector<bool> diag2;
    int count = 0;

    // [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
    int totalNQueens(int n) {
        vector<string> curr(n, string(n, '.'));

        cols.resize(n, false);
        diag1.resize(n*2-1, false);
        diag2.resize(n*2-1, false);

        traverse(curr, 0, n);

        return count;
    }

    void traverse(vector<string>& curr, int i, int& n) {
        if(i == n) {
            count++;
            return;
        }

        for(int j = 0; j < n; j++) {
            if(cols[j] || diag1[i+j] || diag2[i-j+n-1]) continue;

            cols[j] = true;
            diag1[i+j] = true;
            diag2[i-j+n-1] = true;

            curr[i][j] = 'Q';
            traverse(curr, i+1, n);

            cols[j] = false;
            diag1[i+j] = false;
            diag2[i-j+n-1] = false;

            curr[i][j] = '.';
        }
    }
};