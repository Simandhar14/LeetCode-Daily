//cpp
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n = nums.size();
        for (size_t i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }
        for (auto& op : operations) {
            int val = op[0];
            int replace = op[1];
            int idx = mp[val];
            mp.erase(val);
            mp[replace] = idx;
            nums[idx] = replace;
        }
        return nums;
    }
};
