/*
 * @lc app=leetcode.cn id=740 lang=cpp
 *
 * [740] 删除并获得点数
 */

// @lc code=start
class Solution {
public:
    static constexpr int MAX_NUM = 10000;
    int points[MAX_NUM + 1] = {0}; // 用于存储每个数字的点数
    int dp[MAX_NUM + 1] = {0}; // 用于存储每个数字的总点数

    // 预处理每个数字的点数
    void preprocess(const vector<int>& nums) {
        for (int num : nums) {
            points[num] += num; // 累加相同数字的点数
        }
    }
    // 计算每个数字的总点数
    int deleteAndEarn(vector<int>& nums) {
        preprocess(nums);
        dp[0] = 0; // 没有数字时的点数
        dp[1] = points[1];

        for(int i = 2; i <= MAX_NUM; ++i) {
            dp[i] = max(dp[i - 1], dp[i - 2] + points[i]);
        }
        return dp[MAX_NUM];
    }
};
// @lc code=end

