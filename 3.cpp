class Solution {
public:
    long long bowlSubarrays(vector<int>& nums) {
        int n = nums.size();
        if (n < 3) return 0;
        
        long long count = 0;
        
        // 预处理：找到每个位置左侧和右侧的最近更大元素
        vector<int> leftGreater(n, -1);  // 左侧最近更大元素的位置
        vector<int> rightGreater(n, n); // 右侧最近更大元素的位置
        
        // 单调栈找左侧最近更大元素
        stack<int> st;
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (!st.empty()) {
                leftGreater[i] = st.top();
            }
            st.push(i);
        }
        
        // 清空栈，找右侧最近更大元素
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (!st.empty()) {
                rightGreater[i] = st.top();
            }
            st.push(i);
        }
        
        // 对于每个位置i，计算以i为中间元素的所有碗子数组
        for (int i = 1; i < n - 1; ++i) {
            // 情况1：左端点更小 (nums[l] < nums[r])
            // 需要找到所有l < i < r，使得nums[l] < nums[r]且nums[l] > max(nums[l+1...r-1])
            for (int l = leftGreater[i] + 1; l < i; ++l) {
                if (nums[l] < nums[i]) continue; // 跳过不满足nums[l] < nums[r]的情况
                
                for (int r = i + 1; r < rightGreater[i]; ++r) {
                    if (nums[r] <= nums[l]) continue; // 跳过不满足nums[l] < nums[r]的情况
                    
                    // 检查中间元素的最大值
                    int maxInMid = nums[i];
                    for (int k = l + 1; k < r; ++k) {
                        maxInMid = max(maxInMid, nums[k]);
                    }
                    
                    if (nums[l] > maxInMid) {
                        count++;
                    }
                }
            }
            
            // 情况2：右端点更小 (nums[r] < nums[l])
            // 需要找到所有l < i < r，使得nums[r] < nums[l]且nums[r] > max(nums[l+1...r-1])
            for (int r = i + 1; r < rightGreater[i]; ++r) {
                if (nums[r] < nums[i]) continue; // 跳过不满足nums[r] < nums[l]的情况
                
                for (int l = leftGreater[i] + 1; l < i; ++l) {
                    if (nums[l] <= nums[r]) continue; // 跳过不满足nums[r] < nums[l]的情况
                    
                    // 检查中间元素的最大值
                    int maxInMid = nums[i];
                    for (int k = l + 1; k < r; ++k) {
                        maxInMid = max(maxInMid, nums[k]);
                    }
                    
                    if (nums[r] > maxInMid) {
                        count++;
                    }
                }
            }
        }
        
        return count;
    }
};
