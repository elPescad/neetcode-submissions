class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        if(m < n) return false;
        unordered_map<char, int> mp;

        for(char c: s1) mp[c]++;

        for(int l = 0; l <= s2.size()-n; l++) {
            if(!mp.contains(s2[l])) continue;

            unordered_map<char, int> mp2;
            for(int r = l; r < l+n; r++) {
                mp2[s2[r]]++;
            }

            if(mp == mp2) return true;
        }

        return false;
    }
};
