/*
 * @lc app=leetcode.cn id=516 lang=cpp
 *
 * [516] 最长回文子序列
 */

// @lc code=start
class Solution {
public:
    int dp[1005][1005];
    // 动态规划
    // if(s[i + 1] == s[j - 1]) dp[i][j] = dp[i + 1][j - 1] + 2;
    // else dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]); 
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        for(int i = n - 1; i >= 0; i--){
            dp[i][i] = 1;
            for(int j = i + 1; j < n; j++){
                if(s[i] == s[j]) dp[i][j] = dp[i + 1][j - 1] + 2;
                else dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
        return dp[0][n - 1];
    }
};
// @lc code=end

