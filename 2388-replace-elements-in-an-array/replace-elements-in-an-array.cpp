class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++)
            mp[nums[i]] = i;

        for(int i = 0; i < m; i++)
        {
            int val1 = operations[i][0];
            int val2 = operations[i][1];

            int idx = mp[val1];
            nums[idx] = val2;
            mp[val2] = idx;
        }
        return nums;
    }
};