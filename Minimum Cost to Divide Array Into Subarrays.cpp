#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1), C(n + 1);

        for (int i = 0; i < n; ++i) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int l = 0; l < n; ++l) {
            long long base = dp[l] + k * (C[n] - C[l]);
            for (int r = l + 1; r <= n; ++r) {
                long long candidate = base + P[r] * (C[r] - C[l]);
                dp[r] = min(dp[r], candidate);
            }
        }

        return dp[n];
    }
};
