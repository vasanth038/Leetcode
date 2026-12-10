class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        unordered_map<int, int> mpp;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            mpp[nums[i]] = i;
        }

        for (int i = 0; i < operations.size(); i++) {
            int x = operations[i][0];
            int y = operations[i][1];
            int ind = mpp[x];
            nums[ind] = y;
            mpp.erase(x);
            mpp[y] = ind;
        }
        return nums;
    }
};