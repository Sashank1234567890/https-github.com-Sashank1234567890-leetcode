class Solution {
public:
    string decodeMessage(string key, string message) {
        vector<char> mp(26, -1);

        int cnt = 0;

        for(char x : key) {
            if(x >= 'a' && x <= 'z' && mp[x-'a'] == -1) {
                mp[x-'a'] = 'a' + cnt;
                cnt++;
            }

            if(cnt == 26) break;
        }

        for(char &m : message) {
            if(m >= 'a' && m <= 'z') {
                m = mp[m-'a'];
            }
        }

        return message;
    }
};