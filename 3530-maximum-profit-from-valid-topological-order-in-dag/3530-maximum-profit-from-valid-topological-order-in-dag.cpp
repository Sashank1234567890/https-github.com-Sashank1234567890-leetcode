class Solution
{
    public:
        vector < long long > memo;
    vector<int> pre;

    long long solve(int mask, int n, vector<int> &score)
    {
        if (mask == (1 << n) - 1)
            return 0;

        if (memo[mask] != -1)
            return memo[mask];

        int pos = __builtin_popcount((unsigned) mask) + 1;
        long long best = 0;

        for (int i = 0; i < n; i++)
        {
            if (mask &(1 << i))
                continue;

            if ((mask &pre[i]) != pre[i])
                continue;

            int newMask = mask | (1 << i);

            best = max(best, 1LL *score[i]*pos +
                solve(newMask, n, score));
        }

        return memo[mask] = best;
    }

    long long maxProfit(int n, vector<vector < int>> &edges,
        vector<int> &score)
    {
        pre.assign(n, 0);

        for (auto &edge: edges)
        {
            int u = edge[0], v = edge[1];
            pre[v] |= (1 << u);
        }

        memo.assign(1 << n, -1);

        return solve(0, n, score);
    }
};