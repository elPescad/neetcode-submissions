class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mp;

        int maxVal = 0;
        for(int i: nums) {
            mp.insert(i);
        }

        for(auto& it: mp) {
            int curr = 1;
            if(!mp.contains(it-1)) {
                while(mp.contains(it+curr)) {
                    curr++;
                }
            }
            maxVal = max(curr, maxVal);
        }

        return maxVal;
    }
};
