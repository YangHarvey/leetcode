/*
 * @lc app=leetcode.cn id=1312 lang=cpp
 *
 * [1312] 让字符串成为回文串的最少插入次数
 */

// @lc code=start
class Solution {
public:
    int dp[505][505]; // dp[i][j] 表示s[0 - i] 和 s[j - n + 1 - j] 的最长公共子序列长度
    int minInsertions(string s) {
        int n = s.size();
        if(n == 0) return 0;
        string t = s;
        std::reverse(t.begin(), t.end()); // 反转字符串t
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= n; j++) {
                if(s[i - 1] == t[j - 1]) {
                    dp[i][j] = dp[i - 1][j - 1] + 1; // 如果字符相同，长度加1
                } else {
                    dp[i][j] = std::max(dp[i - 1][j], dp[i][j - 1]); // 否则取前一个状态的最大值
                }
            }
        }
        return n - dp[n][n]; // 最少插入次数 = 字符串长度 - 最长公共子序列长度
    }
};
// @lc code=end

