/*
 * @lc app=leetcode.cn id=474 lang=cpp
 *
 * [474] 一和零
 */

// @lc code=start
class Solution {
public:
    int dp[105][105][605]; // 背包问题， dp[i][j][k] 容量为i, j时，能装下前k个物品的最大值
    int findMaxForm(vector<string>& strs, int m, int n) {
        // m 0的个数, n 1的个数
        int size = strs.size();
        vector<pair<int, int>> count(size); // 记录每个字符串中0和1的个数
        for(int i = 0; i < size; i++) {
            int zero = 0, one = 0;
            for(char c : strs[i]) {
                if(c == '0') zero++;
                else one++;
            }
            count[i] = {zero, one};
        }

        for(int k = 1; k <= size; k++) {
            int zero = count[k - 1].first;
            int one = count[k - 1].second;
            for(int i = 0; i <= m; i++) {
                for(int j = 0; j <= n; j++) {
                    dp[i][j][k] = dp[i][j][k - 1]; // 不选第k个物品
                    if(i >= zero && j >= one) {
                        dp[i][j][k] = max(dp[i][j][k], dp[i - zero][j - one][k - 1] + 1); // 选第k个物品
                    }
                }
            }
        }
        return dp[m][n][size];
    }
};
// @lc code=end

