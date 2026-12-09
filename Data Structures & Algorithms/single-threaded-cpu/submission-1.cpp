class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<>> available;
        priority_queue<array<int, 3>, vector<array<int, 3>>, greater<>> pending;
        
        for(int i = 0; i < tasks.size(); i++) {
            pending.push({tasks[i][0], tasks[i][1], i});
        }

        vector<int> res;
        int time = 0;
        while(!pending.empty() || !available.empty()) {
            while(!pending.empty() && pending.top()[0] <= time) {
                array<int, 3> hold = pending.top();
                pending.pop();
                available.push({hold[1], hold[2]});
            }

            if(available.empty()) {
                time = pending.top()[0];
                continue;
            }

            pair<int, int> hold = available.top();
            available.pop();
            time += hold.first;
            res.push_back(hold.second);
        }

        return res;
    }
};