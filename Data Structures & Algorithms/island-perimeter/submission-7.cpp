class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int count = 0;
        vector<pair<int, int>> dir = {{0,1}, {0,-1}, {1,0}, {-1,0}};

        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[0].size(); j++) {
                if(grid[i][j] == 1) {
                    grid[i][j] = -1;
                    for(auto& [r1, c1]: dir) {
                        int r2 = r1+i;
                        int c2 = c1+j;
                        if(r2 < 0 || r2 >= grid.size() || c2 < 0 || c2 
                        >= grid[r2].size() || grid[r2][c2] == 0) count++;
                    }
                }
            }
        }

        return count;
    }
};