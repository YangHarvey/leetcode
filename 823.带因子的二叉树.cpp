/*
 * @lc app=leetcode.cn id=823 lang=cpp
 *
 * [823] 带因子的二叉树
 */

// @lc code=start
class Solution {
public:
    int dp[1000] = {0}; // dp[i] 表示以 arr[i] 为根节点的二叉树数量
    /*
        dp[i] = 1 + sum(dp[j] * dp[k]) 其中 arr[j] * arr[k] == arr[i]
    */
    int numFactoredBinaryTrees(vector<int>& arr) {
        // 1. 排序
        sort(arr.begin(), arr.end());
        int n = arr.size();
        // 2. 动态规划
        for(int i = 0; i < n; i++) {
            dp[i] = 1; // 单个节点的二叉树
            for(int j = 0; j < i; j++) {
                if(arr[i] % arr[j] == 0) { // arr[j] 是因子
                    int right = arr[i] / arr[j];
                    // 在 arr 中查找 right
                    auto it = lower_bound(arr.begin(), arr.end(), right);
                    if(it != arr.end() && *it == right) {
                        int k = it - arr.begin();
                        dp[i] = (dp[i] + (long)dp[j] * dp[k]) % 1000000007;
                    }
                }
            }
        }
        return accumulate(dp, dp + n, 0LL) % 1000000007; // 返回所有二叉树数量之和
    }
};
// @lc code=end

