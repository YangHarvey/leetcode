/*
 * @lc app=leetcode.cn id=120 lang=cpp
 *
 * [120] 三角形最小路径和
 */

// @lc code=start
class Solution {
public:
    int dp[200][200] = {0};
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        // 初始化
        for(int i = 0; i < n; i++) {
            dp[n - 1][i] = triangle[n - 1][i];
        }
        // 从倒数第二行开始向上计算
        for(int i = n - 2; i >= 0; i--) {
            for(int j = 0; j <= i; j++) {
                dp[i][j] = triangle[i][j] + min(dp[i + 1][j], dp[i + 1][j + 1]);
            }
        }
        return dp[0][0]; // 返回顶点的最小路径和
    }
};
// @lc code=end

