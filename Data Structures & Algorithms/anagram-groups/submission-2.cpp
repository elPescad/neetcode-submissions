class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;

        unordered_map<string, vector<string>> mp;

        for(string& s: strs) {
            string alpha(26, 0);
            for(char& c: s) {
                alpha[c-'a']++;
            }
            mp[alpha].push_back(move(s));
        }

        res.reserve(mp.size());
        for(auto& it: mp) {
            res.push_back(move(it.second));
        }

        return res;
    }
};
