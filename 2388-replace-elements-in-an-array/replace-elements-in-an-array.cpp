class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;

        int n = nums.size();
        for(int i = 0; i < n; i++) {
            mpp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = mpp[oldVal];

            nums[idx] = newVal;

            mpp.erase(oldVal);
            mpp[newVal] = idx;
        }

        return nums;
    }
};