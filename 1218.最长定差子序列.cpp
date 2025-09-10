/*
 * @lc app=leetcode.cn id=1218 lang=cpp
 *
 * [1218] 最长定差子序列
 */

// @lc code=start
class Solution {
public:
    std::unordered_map<int, int> dp; // 用于存储每个位置的最长定差子序列长度
    int longestSubsequence(vector<int>& arr, int difference) {
        int n = arr.size();
        if(n == 0) return 0;

        for(int i = 0; i < n; i++) {
            if(dp.find(arr[i] - difference) != dp.end()) {
                dp[arr[i]] = dp[arr[i] - difference] + 1;
            }
            else {
                dp[arr[i]] = 1;
            }
        }
        int ans = 0;
        for(auto it = dp.begin(); it != dp.end(); it++) {
            ans = std::max(ans, it->second);
        }
        return ans;
    }
};
// @lc code=end

