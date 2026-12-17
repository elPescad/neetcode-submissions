class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.rbegin(), piles.rend());
        int r = piles[0];
        int l = 1;

        // 4 3 2 1

        int nBanana = INT_MAX;
        while(l <= r) {
            int m = l+(r-l)/2;

            long long count = 0;
            for(int& b: piles) {
                count += (b+m-1)/m;
                if(count > h) break;
            }

            if(count > h) {
                l = m+1;
            } else {
                r = m-1;
                nBanana = min(nBanana, m);
            }
        }

        return nBanana == INT_MAX ? -1 : nBanana;
    }
};
