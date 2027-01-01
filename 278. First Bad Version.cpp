class Solution {
public:
    int firstBadVersion(int n) {
        auto versions = views::iota(1, n);
        return ranges::lower_bound(versions, true, {}, isBadVersion) - versions.begin() + 1;
    }
};
