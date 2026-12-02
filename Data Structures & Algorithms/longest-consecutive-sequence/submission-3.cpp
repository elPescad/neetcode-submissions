class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;

        int maxVal = 0;
        for(int i: nums) {
            mp[i] = 1;
        }

        for(auto& it: mp) {
            int curr = it.second;
            int temp = it.first;
            while(mp.contains(temp-1)) {
                if(mp[temp-1] > 1) {
                    curr += mp[temp-1];
                    break;
                }
                curr++;
                temp--;
            }
            mp[it.first] = max(mp[it.first], curr);
            maxVal = max(curr, maxVal);
        }

        return maxVal;
    }
};
