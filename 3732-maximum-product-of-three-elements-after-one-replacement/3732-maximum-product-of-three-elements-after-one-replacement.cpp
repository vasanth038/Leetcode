class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long mx1 = 0, mx2 = 0;

        for (int x : nums) {
            x = abs(x);

            if (mx1 < x) {
                mx2 = mx1;
                mx1 = x;
            } else
                mx2 = max(mx2, 1LL * x);
        }

        return 1e5 * mx1 * mx2;
    }
};