class Solution {
public:
    bool overflowAdd(int a, int b) {
        if (b > 0 && a > numeric_limits<int>::max() - b) return true;
        if (b < 0 && a < numeric_limits<int>::min() - b) return true;
        return false;
    }

    bool overflowMul(int a, int b) {
        if (a == 0 || b == 0) return false;
        if (a > 0 && b > 0 && a > numeric_limits<int>::max() / b) return true;
        if (a > 0 && b < 0 && b < numeric_limits<int>::min() / a) return true;
        if (a < 0 && b > 0 && a < numeric_limits<int>::min() / b) return true;
        if (a < 0 && b < 0 && a < numeric_limits<int>::max() / b) return true;
        return false;
    }

    // a*b + c
    bool overflowAddMul(int a, int b, int c) {
        return overflowMul(a, b) || overflowAdd(a * b, c);
    }

    int myAtoi(string s) {
        if (s.empty()) return 0;
        int sign = 1;
        long long base = 0;
        int start = 0;
        while (s[start] == ' ') start++;
        for (int i = start; i < s.length(); i++) {
            if (i == start && s[i] == '-') {
                sign = -1;
                continue;
            }
            if (!('0' <= s[i] && s[i] <= '9')) {
                if (i == start and s[i] == '+') continue;
                break;
            }
            if (overflowAddMul(base, 10, sign * (s[i] - '0'))) {
                return sign > 0 ? numeric_limits<int>::max() : numeric_limits<int>::min();
            }
            base = 10 * base + sign * (s[i] - '0');
        }
        return base;
    }
};