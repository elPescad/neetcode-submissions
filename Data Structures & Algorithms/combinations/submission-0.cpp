class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> curr;
        traverse(res, curr, n, k, 1);
        return res;
    }

    void traverse(vector<vector<int>>& res, vector<int>& curr, int& n, int& k, int i) {
        if(i > n) {
            if(curr.size() == k) res.push_back(curr);
            return;
        }

        curr.push_back(i);
        traverse(res, curr, n, k, i+1);
        curr.pop_back();
        traverse(res, curr, n, k, i+1); 
    }
};