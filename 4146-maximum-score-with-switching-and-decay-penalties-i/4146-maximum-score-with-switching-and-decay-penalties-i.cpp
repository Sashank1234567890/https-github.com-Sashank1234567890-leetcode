class Solution {
public:
    long long maxScore(vector<vector<int>>& ev, vector<vector<int>>& tc, vector<int>& de) {

        int n = ev.size();

        vector<vector<vector<long long>>> dp(
            n + 1, vector<vector<long long>>(
                3, vector<long long>(n + 2, LLONG_MIN)
            )
        );

        for (int prev = 0; prev < 3; prev++) {
            for (int k = 1; k <= n; k++) {
                dp[n][prev][k] = 0;
            }
        }

        for (int i = n - 1; i >= 1; i--) {
            for (int prev = 0; prev < 3; prev++) {
                for (int k = 1; k <= n; k++) {

                    long long ans = LLONG_MIN;

                    for (int j = 0; j < 3; j++) {

                        if (j == prev) {
                            if (k + 1 > n) continue;

                            long long cost = dp[i + 1][j][k + 1];

                            if (cost == LLONG_MIN) continue;

                            cost -= de[j] * k - ev[i][j];
                            ans = max(ans, cost);

                        } else {
                            long long cost = dp[i + 1][j][1];

                            if (cost == LLONG_MIN) continue;

                            cost -= tc[prev][j] - ev[i][j];
                            ans = max(ans, cost);
                        }
                    }

                    dp[i][prev][k] = ans;
                }
            }
        }

        long long ans = LLONG_MIN;

        for (int i = 0; i < 3; i++) {
            ans = max(ans, ev[0][i] + dp[1][i][1]);
        }

        return ans;
    }
};