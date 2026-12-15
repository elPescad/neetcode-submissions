class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();
        if(m == 0) return "";

        unordered_map<char, int> mp;

        for(char c: t) {
            mp[c]++;
        }

        unordered_map<char, int> check;
        int have = 0, need = mp.size();
        int l = 0;
        int resLen = INT_MAX;
        int res = -1;
        for(int r = 0; r < n; r++) {
            char c = s[r];
            check[c]++;
            if(mp.contains(c) && check[c] == mp[c]) {
                have++;
            }

            while(have == need) {
                if(r-l+1 < resLen) {
                    resLen = r-l+1;
                    res = l;
                }

                check[s[l]]--;
                if(mp.contains(s[l]) && check[s[l]] < mp[s[l]]) {
                    have--;
                }
                l++;
            }
        }

        return resLen == INT_MAX ? "" : s.substr(res, resLen);
    }
};
