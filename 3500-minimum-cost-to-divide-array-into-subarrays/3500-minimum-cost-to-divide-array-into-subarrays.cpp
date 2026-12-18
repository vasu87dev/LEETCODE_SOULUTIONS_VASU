
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefN(n + 1, 0);
        vector<long long> prefC(n + 1, 0);

        // Calculate prefix sums
        for (int i = 0; i < n; i++) {
            prefN[i + 1] = prefN[i] + nums[i];
            prefC[i + 1] = prefC[i] + cost[i];
        }

        // DP
        vector<long long> dp(n + 1, LLONG_MAX);

        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            for (int j = i; j < n; j++) {

                long long subarrayCost =
                    prefN[j + 1] * (prefC[j + 1] - prefC[i]);

                long long extraCost =
                    1LL * k * (prefC[n] - prefC[i]);

                long long total =
                    subarrayCost + extraCost + dp[j + 1];

                dp[i] = min(dp[i], total);
            }
        }

        return dp[0];
    }
};
