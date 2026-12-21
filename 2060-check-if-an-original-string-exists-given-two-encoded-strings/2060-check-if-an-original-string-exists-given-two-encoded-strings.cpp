class Solution {
public:
    bool possiblyEquals(string s1, string s2) {

        int n = s1.size(), m = s2.size();

        unordered_map<int, bool> dp[41][41];

        dp[0][0][0] = true;

        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {

                for (auto [diff, valid] : dp[i][j]) {

                    // Digits in s1

                    int num = 0;

                    for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                        num = num * 10 + (s1[k] - '0');
                        dp[k + 1][j][diff + num] = true;
                    }

                    // Digits in s2

                    num = 0;

                    for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                        num = num * 10 + (s2[k] - '0');
                        dp[i][k + 1][diff - num] = true;
                    }

                    // s1 has extra unmatched characters

                    if (diff > 0 && j < m && isalpha(s2[j])) {
                        dp[i][j + 1][diff - 1] = true;
                    }

                    // s2 has extra unmatched characters

                    else if (diff < 0 && i < n && isalpha(s1[i])) {
                        dp[i + 1][j][diff + 1] = true;
                    }

                    // Both sides balanced, letters must match

                    else if (diff == 0 && i < n && j < m &&isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
                        dp[i + 1][j + 1][0] = true;
                    }
                }
            }
        }

        return dp[n][m].count(0);
    }
};