/*
 * @lc app=leetcode.cn id=1035 lang=cpp
 *
 * [1035] 不相交的线
 */

// @lc code=start
class Solution {
public:
    int dp[505][505]; // dp[i][j]表示nums1[0..i-1]和nums2[0..j-1]的不相交线的最大数量
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        if(n == 0 || m == 0) return 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(nums1[i - 1] == nums2[j - 1]) {
                    dp[i][j] = dp[i - 1][j - 1] + 1; // 如果数字相同，线的数量加1
                } else {
                    dp[i][j] = std::max(dp[i - 1][j], dp[i][j - 1]); // 否则取前一个状态的最大值
                }
            }
        }
        return dp[n][m]; // 返回不相交线的最大数量
    }
};
// @lc code=end

