/*
 * @lc app=leetcode.cn id=96 lang=cpp
 *
 * [96] 不同的二叉搜索树
 */

// @lc code=start
class Solution {
public:
    int dp[20]; // dp[i]表示i个节点能组成的不同二叉搜索树的数量
    int numTrees(int n) {
        if(n == 0) return 0;
        dp[0] = 1; // 空树
        dp[1] = 1; // 只有一个节点的树

        for(int i = 2; i <= n; i++) {
            dp[i] = 0;
            for(int j = 0; j < i; j++) {
                dp[i] += dp[j] * dp[i - j - 1]; // 以j为根节点，左子树有j个节点，右子树有i-j-1个节点
            }
        }
        return dp[n]; // 返回n个节点能组成的不同二叉搜索树的数量
    }
};
// @lc code=end

