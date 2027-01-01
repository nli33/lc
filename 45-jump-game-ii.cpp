class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, numeric_limits<int>::max());
        dp[0] = 0;
        for (int i = 0; i < n-1; i++) {
            for (int j = 1; j <= nums[i] && i + j < n; j++) {
                dp[i + j] = dp[i] + 1 > dp[i + j] ? dp[i + j] : dp[i] + 1;
            }
        }
        return dp[n-1];
    }
};