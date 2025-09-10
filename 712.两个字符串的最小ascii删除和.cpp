/*
 * @lc app=leetcode.cn id=712 lang=cpp
 *
 * [712] 两个字符串的最小ASCII删除和
 */

// @lc code=start
class Solution {
public:
    // dp[i][j] 表示 s1 的前 i 个字符和 s2 的前 j 个字符的最小 ASCII 删除和
    int dp[1001][1001];
    int minimumDeleteSum(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        for(int i = 0; i <= n; i++){
            for(int j = 0; j <= m; j++){
                if(i == 0) dp[i][j] = accumulate(s2.begin(), s2.begin() + j, 0); // s1 为空，s2 的前 j 个字符需要删除
                else if(j == 0) dp[i][j] = accumulate(s1.begin(), s1.begin() + i, 0); // s2 为空，s1 的前 i 个字符需要删除
                else if(s1[i - 1] == s2[j - 1]) dp[i][j] = dp[i - 1][j - 1]; // 字符相同，不需要删除
                else dp[i][j] = min(dp[i - 1][j] + s1[i - 1], dp[i][j - 1] + s2[j - 1]); // 删除一个字符
            }
        }
        return dp[n][m];
    }
};
// @lc code=end

