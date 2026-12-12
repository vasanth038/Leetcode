class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long mx1 = -1e9, mx2 = -1e9;
        long long mn1 = 1e9, mn2 = 1e9;

        for (auto x : nums) {

            if (mx1 <= x) {
                mx2 = mx1;
                mx1 = x;
            } else
                mx2 = max(mx2, 1LL*x);

            if (mn1 >= x) {
                mn2 = mn1;
                mn1 = x;
            } else
                mn2 = min(mn2, 1LL*x);
        }

        long long left = abs(mn1 * mn2);
        long long right = abs(mx1 * mx2);
        long long mix = abs(mn1 * mx1);

        return 1e5 * max({left, right, mix});
    }
};