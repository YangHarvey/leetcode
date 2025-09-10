/*
 * @lc app=leetcode.cn id=1027 lang=cpp
 *
 * [1027] 最长等差数列
 */

// @lc code=start
class Solution {
public:
    // std::unordered_map<int, int> dp[1005]; // dp[i][j]表示以nums[i]为结尾的differnece = j的最长等差数列长度
    int dp[1005][1005]; // dp[i][j]表示以nums[i]为结尾的differnece = j的最长等差数列长度
    int pianyi = 500;
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;

        int maxLength = 1; // 最长等差数列的长度
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                int difference = nums[i] - nums[j] + pianyi; // 计算当前的差值并进行偏移
                if(dp[j][difference] != 0) {
                    dp[i][difference] = std::max(dp[i][difference], dp[j][difference] + 1);
                } else {
                    dp[i][difference] = 2; // 如果之前没有这个差值，长度至少为2
                }
                maxLength = std::max(maxLength, dp[i][difference]);
            }
        }
        return maxLength; // 返回最长等差数列的长度
    }  
};
// @lc code=end

