/*
 * @lc app=leetcode.cn id=2327 lang=cpp
 *
 * [2327] 知道秘密的人数
 */

// @lc code=start
class Solution {
public:
    int chuan[1005]; // chuan[i]表示第i天开始传递秘密的人数
    int mod = 1e9 + 7;
    int peopleAwareOfSecret(int n, int delay, int forget) {
        // 初始化
        for(int i = 1 + delay; i < 1 + forget; i++) {
            chuan[i] = 1;
        }

        long dp[1005]; // dp[i]表示第i天知道秘密的人数
        dp[1] = 1; // 第一天知道秘密的人数为1
        for(int i = 2; i <= n; i++) {
            dp[i] = (dp[i - 1] + chuan[i]) % mod; // 第i天知道秘密的人数等于前一天知道秘密的人数加上开始传递秘密的人数
            for(int j = i + delay; j < i + forget && j <= n; j++) {
                chuan[j] = (chuan[j] + chuan[i]) % mod; // 更新开始传递秘密的人数
            }
        }
        return (dp[n] - dp[n - forget] + mod) % mod; // 返回第n天知道秘密但没有忘记的人数
    }
};
// @lc code=end

