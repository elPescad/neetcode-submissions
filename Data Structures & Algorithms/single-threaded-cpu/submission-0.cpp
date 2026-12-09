class Solution {
public:

// [2,1] [3,3] [4,1] [4,4] [5,2]
// 0 1 2 3 4
// [4,1] [5,2] [4,4]
    vector<int> getOrder(vector<vector<int>>& tasks) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pending;
        
        for(int i = 0; i < tasks.size(); i++) {
            tasks[i].push_back(i);
            pending.push(tasks[i]);
        }

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> available;
        vector<int> res;
        int time = 0;
        while(!pending.empty() || !available.empty()) {
            while(!pending.empty() && pending.top()[0] <= time) {
                vector<int> hold = pending.top();
                pending.pop();
                available.push({hold[1], hold[2]});
            }

            if(available.empty()) {
                time = pending.top()[0];
                continue;
            }

            vector<int> hold = available.top();
            available.pop();
            time += hold[0];
            res.push_back(hold[1]);
        }

        return res;
    }
};