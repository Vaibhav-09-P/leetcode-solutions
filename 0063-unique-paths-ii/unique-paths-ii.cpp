class Solution {
public:
    int m, n;
    vector<vector<int>> dp;
    int solve(int idx, int idy, vector<vector<int>>& grid){
        if(idx>=m || idy>=n || grid[idx][idy]==1)
            return 0;
        if(idx==m-1 && idy==n-1)
            return 1;
        if(dp[idx][idy] != -1)
            return dp[idx][idy];
        int down = solve(idx+1, idy, grid);
        int up = solve(idx, idy+1, grid);
        return dp[idx][idy] = (down+up);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        m = obstacleGrid.size();
        n = obstacleGrid[0].size();
        dp = vector<vector<int>>(m+1, vector<int>(n+1, -1));
        return solve(0, 0, obstacleGrid);
    }
};