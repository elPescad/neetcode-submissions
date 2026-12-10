class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> mp;

        for(const char& c: s) {
            mp[c]++;
        }

        // a:3, b:1, c:1
        // ab
        priority_queue<pair<int, char>> pq;
        for(auto& it: mp) {
            pq.push({it.second, it.first});
        }

        string res = "";
        pair<int, char> prev = {0, ' '};
        while(!pq.empty() || prev.first > 0) {
            if(prev.first > 0 && pq.empty()) {
                return "";
            }

            auto [count, letter] = pq.top();
            pq.pop();
            res.push_back(letter);
            count--;

            if(prev.first > 0) {
                pq.push(prev);
            }

            prev = {count, letter};
        }

        return res;
    }
};