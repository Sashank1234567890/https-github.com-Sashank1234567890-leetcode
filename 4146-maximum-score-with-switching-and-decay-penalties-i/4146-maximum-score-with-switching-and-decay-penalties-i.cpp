class Solution {
public:
    long long solve(int i, int prev, int k, int n,
                    vector<vector<int>>& ev,
                    vector<vector<int>>& tc,
                    vector<int>& de,
                    vector<vector<vector<long long>>>& dp) {

        if (i == n) {
            return 0;
        }

        if (dp[i][prev][k] != LLONG_MIN) {
            return dp[i][prev][k];
        }

        long long ans = LLONG_MIN;

        for (int j = 0; j < 3; j++) {
            if (j == prev) {
                long long cost = solve(i + 1, j, k + 1, n, ev, tc, de, dp);

                if (cost == LLONG_MIN) {
                    continue;
                }

                cost -= de[j] * k - ev[i][j];
                ans = max(ans, cost);

            } else {
                long long cost = solve(i + 1, j, 1, n, ev, tc, de, dp);

                if (cost == LLONG_MIN) {
                    continue;
                }

                cost -= tc[prev][j] - ev[i][j];
                ans = max(ans, cost);
            }
        }

        return dp[i][prev][k] = ans;
    }

    long long maxScore(vector<vector<int>>& ev, vector<vector<int>>& tc, vector<int>& de) {

        int n = ev.size();

        vector<vector<vector<long long>>> dp(
            n, vector<vector<long long>>(
                3, vector<long long>(n + 1, LLONG_MIN)
            )
        );

        long long ans = LLONG_MIN;

        for (int i = 0; i < 3; i++) {
            ans = max(ans, ev[0][i] + solve(1, i, 1, n, ev, tc, de, dp));
        }

        return ans;
    }
};