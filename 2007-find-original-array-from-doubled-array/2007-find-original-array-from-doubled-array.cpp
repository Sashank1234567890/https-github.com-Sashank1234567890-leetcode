class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        int n = changed.size();

        if(n % 2) return {};

        sort(changed.begin(), changed.end(), [](int a, int b) {
            return abs(a) < abs(b);
        });

        unordered_map<int, int> mp;

        for(int x : changed) {
            mp[x]++;
        }

        vector<int> ans;

        for(int x : changed) {
            if(mp[x] == 0) continue;

            if(x == 0) {
                if(mp[0] < 2) return {};
                mp[0] -= 2;
                ans.push_back(0);
            }
            else {
                if(mp[2 * x] == 0) return {};

                ans.push_back(x);
                mp[x]--;
                mp[2 * x]--;
            }

            if(ans.size() == n / 2) return ans;
        }

        return {};
    }
};