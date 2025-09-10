/*
 * @lc app=leetcode.cn id=354 lang=cpp
 *
 * [354] 俄罗斯套娃信封问题
 */

// @lc code=start
class Solution {
public:
    int dp[10005]; // dp[i]表示以envelopes[i]结尾的最长递增子序列的长度
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        int n = envelopes.size();
        if(n == 0) return 0;

        // 按宽度排序
        std::sort(envelopes.begin(), envelopes.end(), [](const std::vector<int>& a, const std::vector<int>& b) {
            if(a[0] == b[0]) return a[1] > b[1]; // 宽度相同，按高度降序排列
            return a[0] < b[0]; // 否则按宽度升序排列
        });
        // 使用贪心+二分查找优化为O(nlogn)
        std::vector<int> dp; // dp[i]表示长度为i+1的递增子序列的末尾最小高度
        for(int i = 0; i < n; ++i) {
            int h = envelopes[i][1];
            auto it = std::lower_bound(dp.begin(), dp.end(), h);
            if(it == dp.end()) {
            dp.push_back(h);
            } else {
            *it = h;
            }
        }
        int maxLength = dp.size();
        return maxLength; // 返回最长递增子序列的长度
    }
};
// @lc code=end

