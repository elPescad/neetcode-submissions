class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int totalLength = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        if(totalLength % 4  != 0) return false;

        int length = totalLength / 4;
        vector<int> values(4, 0);
        sort(matchsticks.rbegin(), matchsticks.rend());
        return dfs(values, matchsticks, 0, length);
    }

    bool dfs(vector<int>& values, vector<int>& matchsticks, int i, int& length) {
        if(i == matchsticks.size()) {
            return true;
        }

        for(int j = 0; j < 4; j++) {
            if(values[j] + matchsticks[i] <= length) {
                values[j] += matchsticks[i];
                if(dfs(values, matchsticks, i+1, length)) return true;
                values[j] -= matchsticks[i];
            }

            if(values[j] == 0) break;
        }

        return false;
    }
};