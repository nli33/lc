class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0;
        int end_curr = 0;
        int furthest = 0;
        for (int i = 0; i < nums.size() - 1; i++) {
            furthest = max(furthest, i + nums[i]);
            if (i == end_curr) {
                jumps++;
                end_curr = furthest;
            }
        }
        return jumps;
    }
};