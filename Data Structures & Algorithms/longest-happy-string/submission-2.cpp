class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<pair<int, char>> pq;
        if(a > 0) pq.push({a, 'a'});
        if(b > 0) pq.push({b, 'b'});
        if(c > 0) pq.push({c, 'c'});

        string res = "";
        int i = 0;
        // b:3, a:2, c:2
        // ccbcc
        // 5
        while(!pq.empty()) {
            auto [count, letter] = pq.top();
            pq.pop();

            if(i > 1 && res[i-1] == letter && res[i-2] == letter) {
                if(pq.empty()) break;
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