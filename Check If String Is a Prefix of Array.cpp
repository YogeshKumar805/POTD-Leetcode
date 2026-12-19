class Solution {
public:
    bool isPrefixString(const string& s, const vector<string>& words) {
        size_t i = 0;
        for (const string& word : words) {
            if (word.size() > s.size() - i) return false;

            for (char ch : word) {
                if (s[i] != ch) return false;
                ++i;
            }

            if (i == s.size()) return true;
        }
        return false;
    }
};
