class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();
        int l = 1, r = n*m;

        while(l <= r) {
            int mid = l+(r-l)/2;



            if(matrix[(mid-1)/m][(mid-1)%m] < target) {
                l = mid+1;
            } else if(matrix[(mid-1)/m][(mid-1)%m] > target) {
                r = mid-1;
            } else {
                return true;
            }
        }

        return false;
    }
};
