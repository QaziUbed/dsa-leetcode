class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = LLONG_MIN;
        long long max2 = LLONG_MIN;

        long long min1 = LLONG_MAX;
        long long min2 = LLONG_MAX;

        for(int i = 0; i < nums.size(); i++) {
            long long x = nums[i];

            if(x > max1) {
                max2 = max1;
                max1 = x;
            }
            else if(x > max2) {
                max2 = x;
            }

            if(x < min1) {
                min2 = min1;
                min1 = x;
            }
            else if(x < min2) {
                min2 = x;
            }
        }

        long long ans1 = max1 * max2;
        long long ans2 = min1 * min2;
        long long ans3 = max1 * min1;

        long long best = max({ans1, ans2, ans3,
                              -ans1, -ans2, -ans3});

        return best * 100000;
    }
};