/*
 * @lc app=leetcode.cn id=221 lang=cpp
 *
 * [221] 最大正方形
 */

#include <vector>
#include <algorithm>
#include <limits.h>
#include <iostream>
// @lc code=start
class Solution {
public:
    int dp[300][300] = {0}; // dp[i][j] 表示以 (i, j) 为右下角的最大正方形边长
    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size();
        if (m == 0) return 0;
        int n = matrix[0].size();
        if (n == 0) return 0;

        int maxSquareLength = 0; // 最大正方形边长
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {    
                if(matrix[i][j] == '1') {
                    if (i > 0 && j > 0) {
                        dp[i][j] = 1 + std::min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]}); // 上方、左方和左上方的正方形边长
                    }
                    if (i == 0 || j == 0) {
                        dp[i][j] = 1; // 第一行或第一列的 '1' 只能形成边长为 1 的正方形
                    }
                } else {
                    dp[i][j] = 0; // 如果是 '0'，则无法形成正方形
                }   
                // std::cout << "dp[" << i << "][" << j << "] = " << dp[i][j] << std::endl; // 输出当前 dp[i][j] 的值
                // std::cout << "i, j = " << i << " " << j dp[i][j] << " "; // 输出当前 dp[i][j] 的值
                maxSquareLength = max(maxSquareLength, dp[i][j]); // 更新最大正方形边长        
            }
        }
        return maxSquareLength * maxSquareLength; // 返回最大正方形的面积
    }
};
// @lc code=end

