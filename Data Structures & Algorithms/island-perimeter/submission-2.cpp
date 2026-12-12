class Solution {
public:
    int count = 0;
    int islandPerimeter(vector<vector<int>>& grid) {
        vector<pair<int, int>> dir = {{0,1}, {0,-1}, {1,0}, {-1,0}};

        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[0].size(); j++) {
                if(grid[i][j] == 1) check(grid, dir, i, j);
            }
        }

        return count;
    }

    void check(vector<vector<int>>& grid, vector<pair<int, int>>& dir, int r, int c) {
        grid[r][c] = -1;
        // {0,1}, {0,-1}, {1,0}, {-1,0}
        for(auto& [r1, c1]: dir) {
            int r2 = r1+r;
            int c2 = c1+c;
            if(r2 < 0 || r2 >= grid.size() || c2 < 0 || c2 >= grid[r2].size()
            || grid[r2][c2] == 0) count++;
        }
    }

    // 0 -1 1 1 1 1
    // 0  0 1 1 1 1
    // 0  1 1 0 0 1
    // 0  0 0 0 0 0
};