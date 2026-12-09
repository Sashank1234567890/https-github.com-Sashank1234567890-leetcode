class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string> st;
        unordered_set<string> seen;
        vector<string> ans;

        int n = s.size();

        for(int i = 0; i <= n-10; i++) {
            string temp = s.substr(i, 10);

            if(st.find(temp) != st.end()) {
                if(seen.find(temp) == seen.end()) {
                    ans.push_back(temp);
                    seen.insert(temp);
                }
            }
            else {
                st.insert(temp);
            }
        }

        return ans;
    }
};