class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<bool>> adj(numCourses, vector<bool>(numCourses, false));

        for(auto& pre: prerequisites) {
            adj[pre[0]][pre[1]] = true;
        }

        vector<bool> res;
        for(int k = 0; k < numCourses; k++) {
            for(int i = 0; i < numCourses; i++) {
                for(int j = 0; j < numCourses; j++) {
                    adj[i][j] = adj[i][j] || (adj[k][j] && adj[i][k]);
                }
            }
        }

        for(auto& pre: queries) {
            res.push_back(adj[pre[0]][pre[1]]);
        }

        return res;
    }
};