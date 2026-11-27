class Solution {
public:
    vector<vector<int>> dp;
    int dfs(int m, int n, int x, int y){
        if (x < 0 || y >= n || x >= m || y <0) return 0;
        if (x == m-1 && y == n-1) return 1;
        if (dp[x][y] != -1) return dp[x][y];

        return dp[x][y] = dfs(m,n, x+1, y) + dfs(m,n, x, y+1); 

    }
    int uniquePaths(int m, int n) {
        dp.resize(m, vector<int>(n, -1));
        return dfs(m, n, 0, 0);
        
    }
};
