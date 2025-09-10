/*
 * @lc app=leetcode.cn id=673 lang=cpp
 *
 * [673] 最长递增子序列的个数
 */

// @lc code=start
class Solution {
public:
    int dp[2001];
    int num[2001]; // num[i] 表示以 nums[i] 结尾的最长递增子序列的个数
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;

        int maxLength = 1; // 最长递增子序列的长度
        for(int i = 0; i < n; i++) {
            dp[i] = 1; // 初始化每个位置的最长递增子序列长度为 1
            int tempCount = 1;
            for(int j = 0; j < i; j++) {
                if(nums[j] < nums[i]) {
                    if(dp[j] + 1 > dp[i]) {
                        dp[i] = dp[j] + 1; // 更新 dp[i]
                        tempCount = num[j]; // 更新以 nums[i] 结尾的最长递增子序列的个数
                    } else if(dp[j] + 1 == dp[i]) {
                        tempCount += num[j]; // 如果长度相同，增加个数
                    }
                }
            }
            if(dp[i] > maxLength) {
                maxLength = dp[i]; // 更新最长递增子序列长度
            }
            // std::cout << "dp[" << i << "] = " << dp[i] << ", num[" << i << "] = " << tempCount << std::endl; // 输出当前 dp[i] 和 num[i] 的值
            num[i] = tempCount; // 记录以 nums[i] 结尾的最长递增子序列的个数
        }
        
        // std::cout << "maxLength = " << maxLength << std::endl; // 输出最长递增子序列的长度
        // 计算所有最长递增子序列的个数
        int totalCount = 0;
        for(int i = 0; i < n; i++) {
            if(dp[i] == maxLength) {
                totalCount += num[i]; // 累加所有最长递增子序列的个数
            }
        }
        return totalCount; // 返回最长递增子序列的个数
    }
};
// @lc code=end

