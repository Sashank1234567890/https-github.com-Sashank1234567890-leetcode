class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total = 1 << n;

        vector<long long> memo(total, LLONG_MIN);
        vector<int> pre(n, 0);

        for(auto& edge : edges) {
            int u = edge[0], v = edge[1];
            pre[v] |= (1 << u);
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

                if((mask & pre[i]) != pre[i])
                    continue;

                int newMask = mask | (1 << i);

                long long temp = memo[mask] + 1LL * score[i] * pos;

                if(temp > memo[newMask]) {
                    memo[newMask] = temp;
                    q.push(newMask);
                }
            }
        }

        return memo[total - 1];
    }
};