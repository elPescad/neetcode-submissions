class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string& s: strs) {
            res += "#" + to_string(s.length()) + "#" + s;
        }
        return res;
    }
// #1##
    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;
        while(i < s.size()) {
            if(s[i] == '#') {
                i++;
                int num = 0;
                while(s[i] != '#') {
                    num = (num*10) + (s[i]-'0');
                    i++;
                }
                res.push_back(s.substr(i+1, num));
                i += num;
            }
            i++;
        }

        return res;
    }
};
