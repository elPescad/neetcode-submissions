class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        unordered_map<char, int> mp;
        int maxLen = 0;
        int maxChar = 0;
        for(int r = 0; r < s.size(); r++) {
            mp[s[r]]++;
            maxChar = max(maxChar, mp[s[r]]);

            if(r-l+1-maxChar <= k) {
                maxLen = max(maxLen, r-l+1);
            } else {
                mp[s[l]]--;
                if(mp[s[l]] == 0) mp.erase(mp[s[l]]);
                l++;
            }
        }

        return maxLen;
    }
};
