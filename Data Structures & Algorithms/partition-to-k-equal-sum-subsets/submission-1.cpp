class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int totalLen = accumulate(nums.begin(), nums.end(), 0);
        if(totalLen % k != 0) return false;

        int length = totalLen/k;
        sort(nums.begin(), nums.end());
        vector<int> temp(k, 0);
        return dfs(0, length, temp, nums);
    }

    bool dfs(int i, int& length, vector<int>& temp, vector<int>& nums) {
        if(i == nums.size()) {
            return true;
        }

        for(int j = 0; j < temp.size(); j++) {
            if(temp[j] + nums[i] > length) continue;

            if(j > 0 &&  temp[j] == temp[j-1]) continue;
            
            temp[j] += nums[i];
            if(dfs(i+1, length, temp, nums)) return true;
            temp[j] -= nums[i];
        }

        return false;
    }
};