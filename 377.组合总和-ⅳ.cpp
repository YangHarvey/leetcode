/*
 * @lc app=leetcode.cn id=377 lang=cpp
 *
 * [377] 组合总和 Ⅳ
 */

// @lc code=start
class Solution {
public:
    long dp[1005];
    int combinationSum4(vector<int>& nums, int target) {
        int n = nums.size();
        if(n == 0) return 0;
        
        dp[0] = 1;

        for(int i = 1; i <= target; i++) {
            long sum = 0;
            for(int k = 0; k < n; k++) {
                if(i - nums[k] >= 0) {
                    sum += dp[i - nums[k]];
                    if(sum > __INT_MAX__) {
                        sum %= __INT_MAX__;
                    }
                }
            }
            dp[i] = sum;
        }
        return dp[target];
    }
};
// @lc code=end

