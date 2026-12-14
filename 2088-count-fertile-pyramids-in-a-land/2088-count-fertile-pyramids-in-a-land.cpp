class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> left(m, vector<int>(n, 0));
        vector<vector<int>> right(m, vector<int>(n, 0));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    left[i][j] = 1;
                    if(j > 0) left[i][j] += left[i][j - 1];
                }
            }

            for(int j = n - 1; j >= 0; j--) {
                if(grid[i][j] == 1) {
                    right[i][j] = 1;
                    if(j < n - 1) right[i][j] += right[i][j + 1];
                }
            }
        }

        int ans = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 0) continue;

                int cnt = 1;

                for(int k = 1; i + k < m; k++) {
                    if(left[i + k][j] >= k + 1 &&
                       right[i + k][j] >= k + 1) {
                        cnt++;
                    }
                    else break;
                }

                ans += cnt - 1;

                cnt = 1;

                for(int k = 1; i - k >= 0; k++) {
                    if(left[i - k][j] >= k + 1 &&
                       right[i - k][j] >= k + 1) {
                        cnt++;
                    }
                    else break;
                }

                ans += cnt - 1;
            }
        }

        return ans;
    }
};