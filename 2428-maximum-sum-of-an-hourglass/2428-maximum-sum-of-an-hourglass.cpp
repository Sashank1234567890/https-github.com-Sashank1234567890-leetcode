class Solution {
public:
    int maxSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int ans = INT_MIN;

        for (int i = 1; i < n-1; i++) {
            for (int j = 1; j < m-1; j++) {

                int sum = grid[i][j];

                sum += grid[i-1][j-1];
                sum += grid[i-1][j];
                sum += grid[i-1][j+1];

                sum += grid[i+1][j-1];
                sum += grid[i+1][j];
                sum += grid[i+1][j+1];

                ans = max(ans, sum);
            }
        }

        return ans;
    }
};