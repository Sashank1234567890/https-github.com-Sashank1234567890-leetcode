class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> left(m, vector<int>(n, 0));
        vector<vector<int>> right(m, vector<int>(n, 0));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j]) {
                    left[i][j] = 1 + (j > 0 ? left[i][j - 1] : 0);
                }
            }

            for(int j = n - 1; j >= 0; j--) {
                if(grid[i][j]) {
                    right[i][j] = 1 + (j + 1 < n ? right[i][j + 1] : 0);
                }
            }
        }

        vector<vector<int>> dp(m, vector<int>(n, 0));
        int ans = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 0) continue;

                if(i == 0) dp[i][j] = 1;
                else {
                    dp[i][j] = min({
                        left[i][j],
                        right[i][j],
                        dp[i - 1][j] + 1
                    });
                }

                ans += dp[i][j] - 1;
            }
        }

        vector<vector<int>> up(m, vector<int>(n, 0));

        for(int i = m - 1; i >= 0; i--) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 0) continue;

                if(i == m - 1) up[i][j] = 1;
                else {
                    up[i][j] = min({
                        left[i][j],
                        right[i][j],
                        up[i + 1][j] + 1
                    });
                }

                ans += up[i][j] - 1;
            }
        }

        return ans;
    }
};