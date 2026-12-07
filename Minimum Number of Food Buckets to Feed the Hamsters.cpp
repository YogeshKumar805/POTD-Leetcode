class Solution {
public:
    int minimumBuckets(string hamsters) {
        if (("H" + hamsters + "H").contains("HHH"))
            return -1;
        int pairs = 0;
        for (auto i = hamsters.find("H.H"); i != string::npos; i = hamsters.find("H.H", i + 3))
            ++pairs;
        return ranges::count(hamsters, 'H') - pairs;
    }
};
