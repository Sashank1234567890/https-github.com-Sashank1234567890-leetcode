class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();

        unordered_set<string> st;
        for (string word : wordDict)
            st.insert(word);

        vector<vector<string>> dp(n + 1);

        dp[n].push_back("");

        for (int i = n - 1; i >= 0; i--) {
            string temp = "";

            for (int j = i; j < n; j++) {
                temp += s[j];

                if (st.count(temp)) {
                    for (string x : dp[j + 1]) {
                        if (x == "")
                            dp[i].push_back(temp);
                        else
                            dp[i].push_back(temp + " " + x);
                    }
                }
            }
        }

        return dp[0];
    }
};