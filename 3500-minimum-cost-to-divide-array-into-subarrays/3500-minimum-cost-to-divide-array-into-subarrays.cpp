
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> prefixNums(n + 1, 0);
        vector<long long> prefixCost(n + 1, 0);

        for(int i = 0; i < n; i++) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);

        dp[n] = 0;

        for(int i = n - 1; i >= 0; i--) {

            for(int r = i; r < n; r++) {

                long long currentCost =
                    prefixNums[r + 1] *
                    (prefixCost[r + 1] - prefixCost[i]);

                currentCost += 1LL * k * prefixCost[n];

                // Account for the partition boundary
                if(r != n - 1) {
                    currentCost -= 1LL * k * prefixCost[r + 1];
                }

                dp[i] = min(dp[i],
                            currentCost + dp[r + 1]);
            }
        }

        return dp[0];
    }
};
