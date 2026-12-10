class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m = operations.size();
        int n = nums.size();
        unordered_map<int,int> pos;
        for(int i = 0; i < n; i++){
            pos[nums[i]] = i;
        }
        for(int i = 0; i < m; i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            int idx = pos[oldVal];
            nums[idx] = newVal;
            pos[newVal] = idx;
        }
        return nums;
    }
};