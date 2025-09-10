class Solution {
public:
    int minOperations(vector<int>& nums) {
        if(nums.empty()) return 0;
        int n = nums.size();
        // 判断所有元素是否相等
        for(int i = 1; i < n; i++) {
            if(nums[i] != nums[0]) {
                return 1;
            } else {
                continue;
            }
        }
        return 0;
    }
};