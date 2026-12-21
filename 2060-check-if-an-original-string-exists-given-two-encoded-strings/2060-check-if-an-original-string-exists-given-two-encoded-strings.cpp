
class Solution {
public:
    unordered_map<string, int> memo;

    bool solve(int i, int j, int diff, string &s1, string &s2) {

        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }

        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (memo.count(key)) {
            return memo[key];
        }

        // Case: Digits in s1

        if (i < s1.length() && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < s1.length() && k < i + 3 && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return memo[key] = true;
                }
            }
        }

        // Case: Digits in s2

        if (j < s2.length() && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < s2.length() && k < j + 3 && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return memo[key] = true;
                }
            }
        }

        // Case: s1 has extra unmatched characters

        if (diff > 0 && j < s2.length() && isalpha(s2[j])) {

            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return memo[key] = true;
            }
        }

        // Case: s2 has extra unmatched characters

        if (diff < 0 && i < s1.length() && isalpha(s1[i])) {

            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return memo[key] = true;
            }
        }

        // Case: Both sides balanced, letters must match

        if (diff == 0 && i < s1.length() && j < s2.length() &&
            isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {

            if (solve(i + 1, j + 1, diff, s1, s2)) {
                return memo[key] = true;
            }
        }

        return memo[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {

        return solve(0, 0, 0, s1, s2);
    }
};
