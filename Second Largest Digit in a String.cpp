class Solution {
public:
    int secondHighest(string s) {
        bool seen = false;
        for (char d : "9876543210"sv)
            if (s.contains(d)) {
                if (seen)
                    return d - '0';
                seen = true;
            }
        return -1;
    }
};
