
class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& idx) {
        vis[node] = 1;
        idx.push_back(node);

        for (auto it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis, idx);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vector<vector<int>> adj(n);

        for (auto &it : pairs) {
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n, 0);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> idx;
                dfs(i, adj, vis, idx);

                vector<char> ch;

                for (auto j : idx) {
                    ch.push_back(s[j]);
                }

                sort(idx.begin(), idx.end());
                sort(ch.begin(), ch.end());

                for (int j = 0; j < idx.size(); j++) {
                    s[idx[j]] = ch[j];
                }
            }
        }

        return s;
    }
};
