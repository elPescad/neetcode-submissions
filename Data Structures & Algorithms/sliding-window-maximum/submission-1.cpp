class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> pq;

        int l = 0;
        int r = 0;
        vector<int> res;
        for(; r < k; r++) {
            pq.push({nums[r], r});
        }
        l++;

        res.push_back(pq.top().first);

        for(; r < nums.size(); r++) {
            while(!pq.empty() && pq.top().second < l) {
                pq.pop();
            }

            pq.push({nums[r], r});
            res.push_back(pq.top().first);
            l++;
        }

        return res;
    }
};
