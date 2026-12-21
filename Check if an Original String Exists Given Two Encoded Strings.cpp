class Solution {
public:
    string a, b;
    int n, m;
    vector<char> memo;

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        memo.assign((n + 1) * (m + 1) * 2000, 0);
        return dfs(0, 0, 0);
    }

    bool dfs(int i, int j, int d) {
        if (i == n && j == m) return d == 0;
        int idx = (i * (m + 1) + j) * 2000 + d + 1000;
        if (memo[idx]) return memo[idx] == 1;
        bool res = false;
        if (d == 0) {
            if (i < n && isdigit(a[i])) res = expandA(i, j, d);
            else if (j < m && isdigit(b[j])) res = expandB(i, j, d);
            else if (i < n && j < m && a[i] == b[j]) res = dfs(i + 1, j + 1, 0);
        } else if (d > 0) {
            if (j < m) {
                if (isdigit(b[j])) res = expandB(i, j, d);
                else res = dfs(i, j + 1, d - 1);
            }
        } else {
            if (i < n) {
                if (isdigit(a[i])) res = expandA(i, j, d);
                else res = dfs(i + 1, j, d + 1);
            }
        }
        memo[idx] = res ? 1 : 2;
        return res;
    }

    bool expandA(int i, int j, int d) {
        int num = 0;
        for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
            num = num * 10 + (a[k] - '0');
            if (dfs(k + 1, j, d + num)) return true;
        }
        return false;
    }

    bool expandB(int i, int j, int d) {
        int num = 0;
        for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
            num = num * 10 + (b[k] - '0');
            if (dfs(i, k + 1, d - num)) return true;
        }
        return false;
    }
};
