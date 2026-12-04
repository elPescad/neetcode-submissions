class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size()-1;

        int maxVal = 0;
        while(l < r) {
            if(heights[l] <= heights[r]) {
                maxVal = max(maxVal, (r-l)*heights[l]);
                l++;
            } else {
                maxVal = max(maxVal, (r-l)*heights[r]);
                r--;
            }
        }

        return maxVal;
    }
};
