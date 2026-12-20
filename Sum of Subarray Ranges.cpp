class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for (int l = 0; l < n; ++l) {
            int lo = nums[l], hi = nums[l];
            for (int r = l + 1; r < n; ++r) {
                lo = min(lo, nums[r]);
                hi = max(hi, nums[r]);
                ans += 1LL * hi - lo;
            }
        }
        return ans;
    }
};
