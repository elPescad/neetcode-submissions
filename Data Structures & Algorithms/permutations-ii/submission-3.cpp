class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        dfs(0, nums, res);
        return res;
    }

    void dfs(int i, vector<int>& nums, vector<vector<int>>& res) {
        if(i == nums.size()) {
            res.push_back(nums);
            return;
        }

        for(int j = i; j < nums.size(); j++) {
            if(j > i && nums[j] == nums[i]) continue;
            swap(nums[j], nums[i]);
            dfs(i+1, nums, res);
        }

        for(int j = nums.size()-1; j > i; j--) {
            swap(nums[i], nums[j]);
        }
    }
};