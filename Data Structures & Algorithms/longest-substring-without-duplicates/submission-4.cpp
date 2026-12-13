class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int len = 0;
        unordered_map<char, int> mp;

        for(int r = 0; r < s.size(); r++) {
            mp[s[r]]++;

            while(mp[s[r]] > 1) {
                mp[s[l]]--;
                if(mp[s[l]] == 0) mp.erase(s[l]);
                l++;
            }

            len = max(r-l+1, len);
        }

        return len;
    }
};
