class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        // [[4,5,6],[6,4,7],[4,3,5],[2,3,5]], capacity=13

        // [[2,3,5],[4,3,5],[6,4,7],[4,5,6]]

        // {5,2}, {5,4}, {7,6}, {6,4}

        sort(trips.begin(), trips.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        int curPass = 0;

        for(const vector<int>& v: trips) {
            int numPas = v[0], start = v[1], end = v[2];

            while(!pq.empty() && pq.top().first <= start) {
                curPass -= pq.top().second;
                pq.pop();
            }

            curPass += numPas;
            if(curPass > capacity) return false;

            pq.push({end, numPas});
        }

        return true;
    }
};