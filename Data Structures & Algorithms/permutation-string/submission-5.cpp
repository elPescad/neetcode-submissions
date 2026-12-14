class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        if(m < n) return false;
        unordered_map<char, int> mp;

        for(char c: s1) mp[c]++;

        unordered_map<char, int> mp2;
        int l = 0;
        for(int r = 0; r < m; r++) {
            mp2[s2[r]]++;

            if(r-l >= n) {
                mp2[s2[l]]--;
                if(mp2[s2[l]] == 0) mp2.erase(s2[l]);
                l++;
            }

            if(mp2 == mp) return true;
        }

        return false;
    }
};
