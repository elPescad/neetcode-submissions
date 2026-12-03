class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {
            while(i > 0 && i < nums.size() && nums[i-1] == nums[i]) i++;

            int l = i+1, r = nums.size()-1;
            while(l < r) {
                int sum = nums[i] + nums[l] + nums[r];

                if(sum > 0) {
                    r--;
                } else if(sum < 0) {
                    l++;
                } else {
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;

                    while(l < r && nums[l] == nums[l-1]) l++;
                }
            }
            // -4 -1 -1 0 1 2
        }

        return res;
    }
};
