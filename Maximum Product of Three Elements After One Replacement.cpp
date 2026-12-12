class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;  // the largest and the second largest |x|
        for (int x : nums) {
            x = abs(x);
            if (x > a) {
                b = a;
                a = x;
            } else if (x > b) {
                b = x;
            }
        }
        return a * b * 100'000;
    }
};
