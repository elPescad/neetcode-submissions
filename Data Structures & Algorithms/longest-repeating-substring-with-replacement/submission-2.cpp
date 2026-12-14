class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        unordered_map<char, int> mp;
        int maxLen = 0;
        int maxChar = 0;
        for(int r = 0; r < s.size(); r++) {
            char c = s[r];
            mp[c]++;
            maxChar = max(maxChar, mp[c]);

            if(r-l+1-maxChar <= k) {
                maxLen = max(maxLen, r-l+1);
            } else {
                mp[s[l]]--;
                l++;
            }
        }

        return maxLen;
    }
};
