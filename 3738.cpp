//cpp
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1);
        vector<int> right(n, 1);
        int result = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
            result = max(result, left[i]);
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
            result = max(result, right[i]);
        }
        for (int i = 0; i < n; i++) {
            if (i + 1 < n && nums[i] > nums[i + 1]) {
                result = max(result, right[i + 1] + 1);
            }
            if (i - 1 >= 0 && nums[i] < nums[i - 1]) {
                result = max(result, left[i - 1] + 1);
            }
            if (i - 1 >= 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                result = max(result, left[i - 1] + right[i+1]+1);
            }
        }
        return result;
    }
};
