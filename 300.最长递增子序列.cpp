/*
 * @lc app=leetcode.cn id=300 lang=cpp
 *
 * [300] 最长递增子序列
 */

// @lc code=start
class Solution {
public:
    int dp[2600]; // dp[i] 表示以 nums[i] 结尾的最长递增子序列的长度
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        
        int maxLength = 1; // 最长递增子序列的长度
        for(int i = 0; i < n; i++) {
            dp[i] = 1; // 初始化每个位置的最长递增子序列长度为 1
            for(int j = 0; j < i; j++) {
                if(nums[j] < nums[i]) {
                    dp[i] = std::max(dp[i], dp[j] + 1); // 如果 nums[j] 小于 nums[i]，则更新 dp[i]
                }
            }
            maxLength = std::max(maxLength, dp[i]); // 更新最长递增子序列长度
        }
        return maxLength; // 返回最长递增子序列的长度
    }
};
// @lc code=end

