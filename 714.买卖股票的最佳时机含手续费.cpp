/*
 * @lc app=leetcode.cn id=714 lang=cpp
 *
 * [714] 买卖股票的最佳时机含手续费
 */

// @lc code=start
class Solution {
public:
    int dp[50005][2]; // dp[i][0]表示第i天持有股票的最大利润，dp[i][1]表示第i天不持有股票的最大利润
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        if(n == 0) return 0;

        dp[0][0] = -prices[0]; // 第0天持有股票，利润为负的股票价格
        dp[0][1] = 0; // 第0天不持有股票

        for(int i = 1; i < n; i++) {
            dp[i][0] = std::max(dp[i - 1][0], dp[i - 1][1] - prices[i]); // 持有股票：要么继续持有，要么今天买入
            dp[i][1] = std::max(dp[i - 1][1], dp[i - 1][0] + prices[i] - fee); // 不持有股票：要么继续不持有，要么今天卖出（扣除手续费）
        }
        return dp[n - 1][1]; // 返回最后一天不持有股票的最大利润
    }
};
// @lc code=end

