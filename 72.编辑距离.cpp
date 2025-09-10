/*
 * @lc app=leetcode.cn id=72 lang=cpp
 *
 * [72] 编辑距离
 */

// @lc code=start
class Solution {
public:
    // 
    int dp[505][505];
    // dp[i][j] 表示 word1 的前 i 个字符和 word2 的前 j 个字符的编辑距离
    // if(word1[i - 1] == word2[j - 1]) dp[i][j] = dp[i - 1][j - 1];
    // else dp[i][j] = min(dp[i - 1][j] + 1, dp[i][j - 1] + 1, dp[i - 1][j - 1] + 1);
    // 最后返回 dp[word1.size()][word2.size()]
    int minDistance(string word1, string word2) {
        int n = word1.size(), m = word2.size();
        for(int i = 0; i <= n; i++){
            for(int j = 0; j <= m; j++){
                if(i == 0) dp[i][j] = j; // word1 为空，word2 的前 j 个字符需要 j 次插入
                else if(j == 0) dp[i][j] = i; // word2 为空，word1 的前 i 个字符需要 i 次删除
                else if(word1[i - 1] == word2[j - 1]) dp[i][j] = dp[i - 1][j - 1];
                else dp[i][j] = min({dp[i - 1][j] + 1, dp[i][j - 1] + 1, dp[i - 1][j - 1] + 1});
            }
        }
        return dp[n][m];
    }
};
// @lc code=end

