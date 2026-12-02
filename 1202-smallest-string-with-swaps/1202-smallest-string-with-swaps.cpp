
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void Union(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;

        if (sz[u] < sz[v]) swap(u, v);

        parent[v] = u;
        sz[u] += sz[v];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto &it : pairs) {
            Union(it[0], it[1]);
        }

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        for (auto &it : mp) {
            vector<int> idx = it.second;
            vector<char> ch;

            for (auto i : idx) {
                ch.push_back(s[i]);
            }

            sort(idx.begin(), idx.end());
            sort(ch.begin(), ch.end());

            for (int i = 0; i < idx.size(); i++) {
                s[idx[i]] = ch[i];
            }
        }

        return s;
    }
};
