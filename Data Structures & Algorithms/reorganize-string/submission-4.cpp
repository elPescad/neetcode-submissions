class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> mp;

        for(const char& c: s) {
            mp[c]++;
        }

        priority_queue<pair<int, char>> pq;
        for(auto& it: mp) {
            pq.push({it.second, it.first});
        }

        string res = "";
        int i = 0;
        while(!pq.empty()) {
            auto [count, letter] = pq.top();
            pq.pop();

            if(i > 0 && res[i-1] == letter) {
                if(pq.empty()) return "";
                auto [count2, letter2] = pq.top();
                pq.pop();
                res.push_back(letter2);
                if(--count2 > 0) pq.push({count2, letter2});
                pq.push({count, letter});
            } else {
                res.push_back(letter);
                if(--count > 0) pq.push({count, letter});
            }
            i++;
        }

        return res;
    }
};