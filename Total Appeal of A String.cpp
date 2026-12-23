class Solution {
public:
    long long appealSum(string s) {
        int last[26] = {};
        long long cur = 0;
        long long ans = 0;
        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';
            cur += i + 1 - last[c];
            ans += cur;
            last[c] = i + 1;
        }
        return ans;
    }
};
