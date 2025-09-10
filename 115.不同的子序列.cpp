/*
 * @lc app=leetcode.cn id=115 lang=cpp
 *
 * [115] 不同的子序列
 */

// @lc code=start
class Solution {
public:
    size_t dp[1005][1005];
    // 使用dp[i][j]表示s[i:]的子序列中t[j:]的个数
    // if s[i] == t[j] 则 dp[i][j] = dp[i+1][j+1] + dp[i+1][j]
    // if s[i] != t[j] 则 dp[i][j] = dp[i+1][j]
    // 初始化 dp[i][t.size()] = 1, dp[s.size()][j] = 0
    // 最终结果为 dp[0][0]
    // 时间复杂度 O(m*n) 空间复杂度 O(m*n)
    int numDistinct(string s, string t) {
        int m = s.size(), n = t.size();
        for(int i = m; i >= 0; --i) {
            for(int j = n; j >= 0; --j) {
                if(j == n) {
                    dp[i][j] = 1; // 如果t已经遍历完了，说明s的剩余部分都可以形成一个子序列
                } else if(i == m) {
                    dp[i][j] = 0; // 如果s已经遍历完了，但t还没遍历完，说明无法形成子序列
                } else if(s[i] == t[j]) {
                    dp[i][j] = dp[i + 1][j + 1] + dp[i + 1][j]; // s[i]和t[j]相等，可以选择或不选择s[i]
                } else {
                    dp[i][j] = dp[i + 1][j]; // s[i]和t[j]不相等，只能不选择s[i]
                }
            }
        }
        return dp[0][0]; // 返回从s的起始位置和t的起始位置开始的子序列个数
    }
};
// @lc code=end

