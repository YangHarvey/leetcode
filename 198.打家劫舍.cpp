/*
 * @lc app=leetcode.cn id=198 lang=cpp
 *
 * [198] 打家劫舍
 */

// @lc code=start
class Solution {
public:
    int rob(vector<int>& nums) {
        
        int n = nums.size();
        std::vector<int> dp(n + 1, 0);
        // 定义dp[i]为偷窃到第i个房屋时的最大金额(包括第i个房屋)
        dp[0] = nums[0];
        if (n == 1) return dp[0];
        if (n == 2) return std::max(nums[0], nums[1]);
        
        // 初始化dp[1]为偷窃第一个和第二个房屋的最大金额
        dp[1] = std::max(nums[0], nums[1]);
        for (int i = 2; i < n; ++i) {
            // dp[i] = max(dp[i - 1], dp[i - 2] + nums[i]);
            dp[i] = std::max(dp[i - 1], dp[i - 2] + nums[i]);
        }
        return dp[n - 1];

    }
};
// @lc code=end

