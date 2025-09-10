/*
 * @lc app=leetcode.cn id=931 lang=cpp
 *
 * [931] 下降路径最小和
 */

// @lc code=start
class Solution {
public:
    int dp[200][200] = {0};
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        // 初始化
        for(int i = 0; i < n; i++) {
            dp[0][i] = matrix[n - 1][i];
        }
        for(int i = 1; i < n; i++) {
            for(int j = 0; j < n; j++) {
                // dp[i][j] = min(dp[i - 1][j], dp[i - 1][j - 1], dp[i - 1][j + 1]) + matrix[n - i - 1][j];
                dp[i][j] = matrix[n - i - 1][j];
                int minVal = INT_MAX;
                if(j > 0) {
                    minVal = min(minVal, dp[i - 1][j - 1]);
                }
                if(j < n - 1) {
                    minVal = min(minVal, dp[i - 1][j + 1]);
                }
                minVal = min(minVal, dp[i - 1][j]);
                dp[i][j] += minVal;
            }
        }
        // 找到最后一行的最小值
        int result = INT_MAX;
        for(int j = 0; j < n; j++) {
            result = min(result, dp[n - 1][j]);
        }
        return result;
    }
};
// @lc code=end

