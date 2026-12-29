class Solution {
public:
    vector<string> generateParenthesis(int n) {
        unordered_set<string> strings = {""};
        unordered_set<string> result;
        while (!strings.empty()) {
            string s = *strings.begin();
            strings.erase(s);
            if (s.size() >= 2*n) {
                result.insert(s);
                continue;
            }
            // "()"
            for (int i = 0; i <= s.size(); i++) {
                strings.insert(s.substr(0, i) + "()" + s.substr(i));
            }
        }
        return vector<string>(result.begin(), result.end());
    }
};