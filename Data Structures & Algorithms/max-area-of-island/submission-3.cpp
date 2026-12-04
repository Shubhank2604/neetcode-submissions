class Solution {
public:
    vector<int> dx = {0,0,1,-1};
    vector<int> dy = {1,-1,0,0};
    void dfs(int i, int j, vector<vector<int>> &grid, 
    vector<vector<bool>> &vis, int &count) {
        if(vis[i][j])
        return;
        vis[i][j] = true;
        count += 1;
        int n = grid.size(), m = grid[0].size();
        for(int k = 0; k < 4; k++) {
            int u = i + dx[k], v = j + dy[k];
            if(u >= 0 && u < n && v >= 0 && v < m && !vis[u][v] && grid[u][v]) {
                dfs(u,v,grid,vis,count);
            }
        }
        return;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(), ans = 0;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(!vis[i][j] && grid[i][j]) {
                    int count = 0;
                    dfs(i,j,grid,vis,count);
                    ans = max(ans, count);
                }
            }
        }
        return ans;
    }
};
