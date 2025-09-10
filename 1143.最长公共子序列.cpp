/*
 * @lc app=leetcode.cn id=1143 lang=cpp
 *
 * [1143] 最长公共子序列
 */

// @lc code=start
class Solution {
public:
    int dp[1005][1005]; // dp[i][j]表示text1[0..i-1]和text2[0..j-1]的最长公共子序列长度 
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        if(n == 0 || m == 0) return 0;

        dp[0][0] = 0;
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(text1[i - 1] == text2[j - 1]) {
                    dp[i][j] = dp[i - 1][j - 1] + 1; // 如果字符相同，长度加1
                } else {
                    dp[i][j] = std::max(dp[i - 1][j], dp[i][j - 1]); // 否则取前一个状态的最大值
                }
            }
        }
        return dp[n][m]; // 返回最长公共子序列的长度
    }
};
// @lc code=end

