class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        if (nums.size() == 1) return vector<vector<int>>{nums};
        vector<int> base = nums;
        int last = base.back();
        base.pop_back();
        vector<vector<int>> perms_front = permute(base);
        vector<vector<int>> result;
        for (int i = 0; i < perms_front.size(); i++) {
            vector<int> perm_base = perms_front[i];
            for (int j = 0; j <= perm_base.size(); j++) {
                perm_base.insert(perm_base.begin() + j, last);
                result.push_back(perm_base);
                perm_base.erase(perm_base.begin() + j);
            }
        }
        return result;
    }
};