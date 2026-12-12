
class Solution {
public:
    // long long max(long long a, long long b) {
    //     if(a > b) return a;
    //     return b;
    // }

    long long mul = 1e5;
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 1LL * max(mul, 1LL * nums[0]);
        if(n == 2) return 1LL * abs(1LL * nums[0] * nums[1]) * mul;

        sort(nums.begin(), nums.end());

        long long a = abs(1LL * nums[n-1] * nums[n-2]);
        long long b = abs(1LL * nums[0] * nums[n-1]);
        long long c = abs(1LL * nums[0] * nums[1]);

        return mul * max({a , b, c});
    }
};
// 