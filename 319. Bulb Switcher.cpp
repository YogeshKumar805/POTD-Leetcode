class Solution {
public:
    int bulbSwitch(int n) {
        vector<bool> bulbs(n + 1, false);

        for (int r = 1; r <= n; ++r) {
            for (int i = r; i <= n; i += r) {
                bulbs[i] = !bulbs[i];
            }
        }

        return count(bulbs.begin(), bulbs.end(), true);
    }
};
