class Solution {
public:
    bool isValid(string s) {
        vector<char> stack;
        unordered_map<char, char> matching = {
            {'}', '{'},
            {']', '['},
            {')', '('},
        };
        for (int i = 0; i < s.size(); i++) {
            char c = s.at(i);
            if (c == '{' || c == '(' || c == '[') {
                stack.push_back(c);
            } else {
                if (stack.empty()) return false;
                if (stack.back() != matching[c]) {
                    return false;
                }
                stack.pop_back();
            }
        }
        return stack.empty();
    }
};