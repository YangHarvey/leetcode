/*
 * @lc app=leetcode.cn id=646 lang=cpp
 *
 * [646] 最长数对链
 */

// @lc code=start
class Solution {
public:
    int dp[1005];
    int findLongestChain(vector<vector<int>>& pairs) {
        int n = pairs.size();
        if (n == 0) return 0;

        // 对 pairs 按照第二个元素进行排序
        sort(pairs.begin(), pairs.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        int maxLength = 1; // 最长数对链的长度
        for(int i = 0; i < n; i++) {
            dp[i] = 1; // 初始化每个位置的最长数对链长度为 1
            for(int j = 0; j < n; j++) {
                // 如果 pairs[j][1] < pairs[i][0]，则可以连接这两个数对
                if (pairs[j][1] < pairs[i][0]) {
                    dp[i] = std::max(dp[i], dp[j] + 1); // 更新 dp[i]
                }
            }
            maxLength = std::max(maxLength, dp[i]); // 更新最长数对链长度
        }
        return maxLength; // 返回最长数对链的长度
    }
};
// @lc code=end

