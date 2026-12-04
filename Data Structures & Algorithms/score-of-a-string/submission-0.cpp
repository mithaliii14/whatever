class Solution {
   public:
    int scoreOfString(string s) {
        int res = 0;
        for (int i = 0; i < s.size() - 1; i++) {
            res += abs(s[i] - s[i + 1]);
        }
        return res;
    }
};

// std::abs() returns the absolute (non-negative) value of a number. It strips away any negative
// sign, returning the distance of that number from zero