/*
 * @lc app=leetcode.cn id=795 lang=cpp
 *
 * [795] 区间子数组个数
 */

// @lc code=start
class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        int n = nums.size();

        int count = 0;

        int next_valid = -1;
        for(int i = 0; i < n; i++) {
            if(nums[i] < left || nums[i] > right) {
                continue;
            }

            next_valid = n;
            for(int j = i; j < n; j++) {
                if(nums[j] < left || nums[j] > right) {
                    next_valid = j;
                    break;
                }
            }
            std::cout << "i = " << i << ", next_valid = " << next_valid << std::endl;
            int k = next_valid - i;
            count += (1 + k) * k / 2;
            i = next_valid;
        }
        return count;
    }
};
// @lc code=end

