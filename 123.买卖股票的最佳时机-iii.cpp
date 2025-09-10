/*
 * @lc app=leetcode.cn id=123 lang=cpp
 *
 * [123] 买卖股票的最佳时机 III
 */

// @lc code=start
class Solution {
public:
    int dp[500005][5];
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        if(n == 0) return 0;

        // 初始化
        dp[0][0] = -prices[0];
        dp[0][1] = 0;
        dp[0][2] = -prices[0];
        dp[0][3] = 0;
        dp[0][4] = 0;

        for(int i = 1; i < n; i++) {
            dp[i][0] = std::max(dp[i - 1][0], -prices[i]); // 第一次买入
            dp[i][1] = std::max(dp[i - 1][1], dp[i - 1][0] + prices[i]); // 第一次卖出
            dp[i][2] = std::max(dp[i - 1][2], dp[i - 1][1] - prices[i]); // 第二次买入
            dp[i][3] = std::max(dp[i - 1][3], dp[i - 1][2] + prices[i]); // 第二次卖出
            dp[i][4] = dp[i - 1][4]; // 保持不动
        }
        return std::max(dp[n - 1][1], std::max(dp[n - 1][3], dp[n - 1][4])); // 返回最后一天的最大
    }
};
// @lc code=end

