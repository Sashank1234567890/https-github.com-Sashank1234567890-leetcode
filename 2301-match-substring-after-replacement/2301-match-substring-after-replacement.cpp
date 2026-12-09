class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[256][256] = {};

        for(auto &it : mappings) {
            mp[it[0]][it[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for(int i = 0; i <= n-m; i++) {
            int j = 0;

            for(j = 0; j < m; j++) {
                if(s[i+j] == sub[j])
                    continue;

                if(!mp[sub[j]][s[i+j]])
                    break;
            }

            if(j == m)
                return true;
        }

        return false;
    }
};