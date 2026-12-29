class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        for (int i = 0; i < 1 << 2*n; i++) {
            int k = 0;
            int b = i;
            string s = "";
            for (int j = 0; j < 2*n; j++) {
                if (b & 1) {
                    s += "(";
                    k++;
                } else {
                    s += ")";
                    k--;
                    if (k < 0) break;
                }
                b >>= 1;
            }
            if (k == 0) result.push_back(s);
        }
        return result;
    }
};