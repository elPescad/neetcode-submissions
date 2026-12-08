class Solution {
public:
    vector<bool> rows;
    vector<bool> cols;
    vector<bool> diag1;
    vector<bool> diag2;
    vector<vector<string>> res;

    // [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
    int totalNQueens(int n) {
        vector<string> curr(n, string(n, '.'));

        rows.resize(n, false);
        cols.resize(n, false);
        diag1.resize(n*2-1, false);
        diag2.resize(n*2-1, false);

        traverse(curr, 0, n);

        return res.size();
    }

    void traverse(vector<string>& curr, int i, int& n) {
        if(i == n) {
            res.push_back(curr);
            return;
        }

        for(int j = 0; j < n; j++) {
            if(rows[i] || cols[j] || diag1[i+j] || diag2[i-j+n-1]) continue;

            rows[i] = true;
            cols[j] = true;
            diag1[i+j] = true;
            diag2[i-j+n-1] = true;

            curr[i][j] = 'Q';
            traverse(curr, i+1, n);

            rows[i] = false;
            cols[j] = false;
            diag1[i+j] = false;
            diag2[i-j+n-1] = false;

            curr[i][j] = '.';
        }
    }
};