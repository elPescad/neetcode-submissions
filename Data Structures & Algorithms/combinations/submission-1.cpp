class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> curr;
        traverse(res, curr, n, k, 1);
        return res;
    }

    void traverse(vector<vector<int>>& res, vector<int>& curr, int& n, int& k, int i) {
        if(curr.size() == k) {
            res.push_back(curr);
            return;
        }

        for(int j = i; j <= n; j++) {
            curr.push_back(j);
            traverse(res, curr, n, k, j+1);
            curr.pop_back();
        }
    }
};