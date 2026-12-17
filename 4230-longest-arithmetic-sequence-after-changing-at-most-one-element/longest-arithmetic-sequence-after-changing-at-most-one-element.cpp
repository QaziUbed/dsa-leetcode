
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 2), right(n, 2);
        for (int i = 2; i < n; i++) {
            if ((long long)nums[i] - nums[i - 1] ==
                (long long)nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }
        for (int i = n - 3; i >= 0; i--) {
            if ((long long)nums[i + 1] - nums[i] ==
                (long long)nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }
        int ans = 2;
        for (int i = 0; i < n; i++) {
            if (i == 0) {
                ans = max(ans, right[1] + 1);
            }
            else if (i == n - 1) {
                ans = max(ans, left[n - 2] + 1);
            }
            else {
                ans = max(ans, left[i - 1] + 1);
                ans = max(ans, right[i + 1] + 1);
                long long sum = (long long)nums[i - 1] + nums[i + 1];

                if (sum % 2 == 0) {
                    long long d = (sum / 2) - nums[i - 1];

                    int L = 1, R = 1;

                    if (i >= 2 && (long long)nums[i - 1] - nums[i - 2] == d) {
                        L = left[i - 1];
                    }

                    if (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) {
                        R = right[i + 1];
                    }

                    ans = max(ans, L + R + 1);
                }
            }
        }

        return min(ans, n);
    }
};
