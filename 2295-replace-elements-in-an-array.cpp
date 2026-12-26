class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> index;
        for (int i = 0; i < nums.size(); i++) {
            index.insert({nums[i], i});
        }
        for (int i = 0; i < operations.size(); i++) {
            int a = operations[i][0];
            int b = operations[i][1];
            int idx = index[a];
            index.erase(a);
            index.insert({b, idx});
            nums[idx] = b;
        }
        return nums;
    }
};