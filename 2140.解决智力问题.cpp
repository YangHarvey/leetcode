/*
 * @lc app=leetcode.cn id=2140 lang=cpp
 *
 * [2140] 解决智力问题
 */

// @lc code=start
class Solution {
public:
    long long dp[100005]; // dp[i]表示从第i个问题开始能获得的最大分数
    long long mostPoints(vector<vector<int>>& questions) {
        int n = questions.size();
        for(int i = n - 1; i >= 0; i--) {
            int point = questions[i][0];
            int skip = questions[i][1];
            if(i + skip + 1 < n) {
                dp[i] = max(dp[i + 1], point + dp[i + skip + 1]);
            } else {
                dp[i] = max(dp[i + 1], (long long)point);
            }
        }
        return dp[0];
    }
};
// @lc code=end

