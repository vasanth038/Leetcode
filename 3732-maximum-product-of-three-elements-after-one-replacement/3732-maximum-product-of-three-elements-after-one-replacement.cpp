class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long left = abs(1LL*nums[0] * nums[1]);
        long long right = abs(1LL*nums[n - 1] * nums[n - 2]);
        long long mix = abs(1LL*nums[0] * nums[n - 1]);

        return 1e5 * max({left, right, mix});
    }
};