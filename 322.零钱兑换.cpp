/*
 * @lc app=leetcode.cn id=322 lang=cpp
 *
 * [322] 零钱兑换
 */

// @lc code=start
class Solution {
public:
    int dp[10005][15]; // dp[i][j]表示金额为i时，使用前j种硬币的最少硬币数
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        // 初始化
        for(int i = 0; i <= amount; i++) {
            for(int j = 0; j <= n; j++) {
                dp[i][j] = -1;
            }
        }
        for(int j = 0; j <= n; j++) {
            dp[0][j] = 0; // 金额为0时，最少硬币数为0
        }

        for(int j = 1; j<= n; j++) {
            dp[0][j] = 0; // 金额为0时，最少硬币数为0
            for(int i = 1; i <= amount; i++) {
                dp[i][j] = dp[i][j - 1]; // 不使用第j种硬币
                for(int k = 1; k * coins[j - 1] <= i; k++) { // 使用第j种硬币k个
                    if(dp[i - k * coins[j - 1]][j] != -1) {
                        if(dp[i][j] == -1) {
                            dp[i][j] = dp[i - k * coins[j - 1]][j] + k;
                        } else {
                            dp[i][j] = min(dp[i][j], dp[i - k * coins[j - 1]][j] + k);
                        }
                    }
                }
            }
        }
        return dp[amount][n];
    }
};
// @lc code=end

