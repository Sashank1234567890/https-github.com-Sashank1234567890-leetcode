
class Solution {
public:
    typedef long long ll;

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> pre(n+1), prec(n+1);

        for (int i = 0; i < n; i++) {
            pre[i+1] = pre[i] + nums[i];
            prec[i+1] = prec[i] + cost[i];
        }

        ll dp[1001];
        dp[n] = 0;

        for (int l = n - 1; l >= 0; l--) {

            // cost before l is removed to get the remaining sum
            ll costBeforeStart = prec[l];
            ll remainingCostSum = prec[n] - costBeforeStart;

            ll best = LLONG_MAX;
            for (int r = l; r < n; r++) {

                // sum of cost[l...r]
                ll subarrayCostSum = prec[r+1] - costBeforeStart;

                // pre[r+1] = sum of nums[0...r]
                ll currentCost = pre[r+1] * subarrayCostSum + 1LL * k * remainingCostSum;

                // choose [l...r], then solve the remaining [r+1...n-1]
                best = min(best, currentCost + dp[r+1]);
            }
            dp[l] = best;
        }

        return dp[0];
    }
};
