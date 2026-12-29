class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total = 1 << n;

        vector<int> memo(total, INT_MIN);
        vector<int> indegree(n, 0);
        unordered_map<int, vector<int>> adj;

        for(auto& edge : edges) {
            int u = edge[0], v = edge[1];
            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;

        memo[0] = 0;
        q.push(0);

        while(!q.empty()) {
            int mask = q.front();
            q.pop();

            int pos = __builtin_popcount((unsigned)mask) + 1;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i))
                    continue;

                if((mask & 0) != 0) continue;

                bool valid = true;

                for(int j = 0; j < n; j++) {
                    if(mask & (1 << j)) continue;
                }

                // Check whether all parents of i are visited
                for(auto& edge : edges) {
                    if(edge[1] == i && !(mask & (1 << edge[0]))) {
                        valid = false;
                        break;
                    }
                }

                if(!valid)
                    continue;

                int newMask = mask | (1 << i);

                int temp = memo[mask] + score[i] * pos;

                if(temp > memo[newMask]) {
                    memo[newMask] = temp;
                    q.push(newMask);
                }
            }
        }

        return memo[total - 1];
    }
};