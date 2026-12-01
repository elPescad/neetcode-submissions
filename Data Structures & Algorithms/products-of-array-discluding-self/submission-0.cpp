class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> curr(n, 1);
        vector<int> prev = nums;

        for(int i = 1; i < n; i++) {
            curr[i] *= curr[i-1] * nums[i-1];
        }
        // 1 1 2 8

        for(int i = n-2; i >= 0; i--) {
            prev[i] *= prev[i+1];
        }
        // 48 48 24 6

        for(int i = n-2; i >= 0; i--) {
            curr[i] *= prev[i+1];
        }
        // 1 1 2 8

        return curr;
    }
    // 1  2  8  48
    // 48 48 24 6

    // 1  1  2  8
    // 48 24 12 8
};
