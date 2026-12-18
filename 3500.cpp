//cpp
class Solution {
public:
    typedef long long ll;
    int n;
    vector<ll> dp;
    ll solve(int i, vector<ll>& prefix, vector<ll>& prefixCost, int k) {
        if (i >= n)
            return 0;
        if (dp[i] != -1)
            return dp[i];
        ll ans = LLONG_MAX;
        ll leftCost = i - 1 >= 0 ? prefixCost[i - 1] : 0;
        for (int j = i; j < n; j++) {
            ll costSum = prefixCost[j] - leftCost;
            ll kCost = prefixCost[n - 1] - leftCost;
            ll totalCost = (prefix[j] * costSum) + (k * kCost) +
                           solve(j + 1, prefix, prefixCost, k);
            ans = min(ans, totalCost);
        }
        return dp[i] = ans;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        dp.assign(n, -1);
        vector<ll> prefix(n, 0);
        vector<ll> prefixCost(n, 0);
        prefix[0] = nums[0];
        prefixCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = nums[i] + prefix[i - 1];
            prefixCost[i] = cost[i] + prefixCost[i - 1];
        }
        return solve(0, prefix, prefixCost, k);
    }
};
