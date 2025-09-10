/*
 * @lc app=leetcode.cn id=188 lang=cpp
 *
 * [188] 买卖股票的最佳时机 IV
 */

// @lc code=start
class Solution {
public:
    int dp[1005][105][2]; // dp[i][k][0]表示 第i天经历k次交易，且持有股票
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        if(n == 0) return 0;

        // 初始化
        for(int j = 0; j <= k; j++) {
            dp[0][j][0] = -prices[0];
            dp[0][j][1] = 0;
        }
        for(int i = 0; i < n; i++) {
            dp[i][0][0] = -prices[i];
            dp[i][0][1] = 0;
        }

        // 迭代
        for(int i = 1; i < n; i++) {
            for(int j = 1; j <= k; j++) {
                dp[i][j][0] = std::max(dp[i - 1][j][0], dp[i - 1][j - 1][1] - prices[i]);
                dp[i][j][1] = std::max(dp[i - 1][j][1], dp[i - 1][j][0] + prices[i]);
            }
        }

        // 计算最大值
        int result = 0;
        for(int j = 0; j <= k; j++) {
            result = std::max(result, dp[n - 1][j][1]);
        }

        return result;
        
    }
};
// @lc code=end

