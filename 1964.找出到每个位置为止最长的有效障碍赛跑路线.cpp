/*
 * @lc app=leetcode.cn id=1964 lang=cpp
 *
 * [1964] 找出到每个位置为止最长的有效障碍赛跑路线
 */

// @lc code=start
class Solution {
public:
    int ans[100005]; // ans[i]表示到位置i为止最长的有效障碍赛跑路线的长度
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        int n = obstacles.size();
        if(n == 0) return {};

        // std::cout << n << std::endl; // 输出数组长度
        std::vector<int> dp; // dp[i]表示长度为i的有效障碍赛跑路线的末尾最小高度
        // 必须要包含当前位置的障碍物

        for(int i = 0; i < n; i++) {
            int h = obstacles[i];
            auto it = std::upper_bound(dp.begin(), dp.end(), h);
            if(it == dp.end()) {
                dp.push_back(h);
                ans[i] = dp.size();
            } else {
                *it = h;
                ans[i] = it - dp.begin() + 1;
            }
        }
        return std::vector<int>(ans, ans + n); // 返回结果数组
    }
};
// @lc code=end

