class Solution {
public:
    string vec_to_string(const vector<int>& nums) {
        string result;
        if (nums.empty()) return result;
        for (int n : nums) {
            result += to_string(n);
            result += ",";
        }
        return result;
    }

    vector<int> string_to_vec(string str) {
        string curr;
        vector<int> result;
        for (int i = 0; i < str.length(); i++) {
            if (str[i] == ',') {
                result.push_back(stoi(curr));
                curr = "";
            } else {
                curr += str[i];
            }
        }
        return result;
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        if (nums.size() == 1) return vector<vector<int>>{nums};
        vector<int> base = nums;
        int last = base.back();
        base.pop_back();
        vector<vector<int>> perms_front = permuteUnique(base);
        unordered_set<string> result;
        for (int i = 0; i < perms_front.size(); i++) {
            vector<int> perm_base = perms_front[i];
            for (int j = 0; j <= perm_base.size(); j++) {
                perm_base.insert(perm_base.begin() + j, last);
                result.insert(vec_to_string(perm_base));
                perm_base.erase(perm_base.begin() + j);
            }
        }
        vector<vector<int>> result_vec;
        for (const string& str : result) {
            result_vec.push_back(string_to_vec(str));
        }
        return result_vec;
    }
};