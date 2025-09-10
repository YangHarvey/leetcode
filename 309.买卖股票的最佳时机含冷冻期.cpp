/*
 * @lc app=leetcode.cn id=309 lang=cpp
 *
 * [309] 买卖股票的最佳时机含冷冻期
 */

// @lc code=start
class Solution {
public:
    int dp[5005][3]; // dp[i][0]表示第i天持有股票的最大利润，dp[i][1]表示第i天不持有股票且处于冷冻期的最大利润，dp[i][2]表示第i天不持有股票且不处于冷冻期的最大利润
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        if(n == 0) return 0;

        // 初始化
        dp[0][0] = -prices[0]; // 第0天持有股票，利润为负的股票价格
        dp[0][1] = 0; // 第0天不持有股票且处于冷冻期，利润为0
        dp[0][2] = 0; // 第0天不持有股票且不处于冷冻期，利润为0

        for(int i = 1; i < n; i++) {
            dp[i][0] = std::max(dp[i - 1][0], dp[i - 1][2] - prices[i]); // 持有股票：要么继续持有，要么今天买入（前一天不持有且不处于冷冻期）
            dp[i][1] = dp[i - 1][0] + prices[i]; // 不持有且处于冷冻期：今天卖出股票
            dp[i][2] = std::max(dp[i - 1][1], dp[i - 1][2]); // 不持有且不处于冷冻期：要么继续不持有且处于冷冻期，要么前一天不持有且不处于冷冻期
        }
        return std::max(dp[n - 1][1], dp[n - 1][2]); // 返回最后一天不持有股票的最大利润
    }
};
// @lc code=end

