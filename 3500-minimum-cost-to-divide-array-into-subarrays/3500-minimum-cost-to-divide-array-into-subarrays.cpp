class Solution {
public:
    vector<long long> pre, prec;
    vector<long long> dp;
    int n;

    long long solve(int l, int k) {
        if(l == n) {
            return 0;
        }

        if(dp[l] != -1) {
            return dp[l];
        }

        long long ans = LLONG_MAX;

        long long costBeforeStart = prec[l];
        long long remainingCostSum = prec[n] - costBeforeStart;

        for(int r = l; r < n; r++) {
            long long subarrayCostSum = prec[r+1] - costBeforeStart;

            long long curr = (pre[r+1] * subarrayCostSum) + (1LL*k * remainingCostSum);

            long long temp = curr + solve(r+1, k);

            ans = min(ans, temp);
        }

        return dp[l] = ans;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        pre.assign(n+1, 0);
        prec.assign(n+1, 0);

        for(int i = 0; i < n; i++) {
            pre[i+1] = pre[i] + nums[i];
            prec[i+1] = prec[i] + cost[i];
        }

        dp.assign(n+1, -1);

        return solve(0, k);
    }
};