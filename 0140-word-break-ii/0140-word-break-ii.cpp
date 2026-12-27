class Solution {
public:
    unordered_set<string> st;
    vector<vector<string>> dp;

    vector<string> solve(int i, string& s) {
        int n = s.size();

        if (i == n) return {""};

        if (!dp[i].empty()) return dp[i];

        vector<string> ans;
        string temp = "";

        for (int j = i; j < n; j++) {
            temp += s[j];

            if (st.count(temp)) {
                vector<string> v = solve(j + 1, s);

                for (string x : v) {
                    if (x == "")
                        ans.push_back(temp);
                    else
                        ans.push_back(temp + " " + x);
                }
            }
        }

        return dp[i] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        for (string word : wordDict)
            st.insert(word);

        dp.resize(s.size());

        return solve(0, s);
    }
};