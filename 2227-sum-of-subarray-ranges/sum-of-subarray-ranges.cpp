
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long maxi = 0;
        long long mini = 0;

        stack<int> st;
        for(int i = 0; i <= n; i++) {
            while(!st.empty() &&
                  (i == n || nums[st.top()] < nums[i])) {

                int idx = st.top();
                st.pop();

                int left = st.empty() ? idx + 1 : idx - st.top();
                int right = i - idx;

                maxi += (long long)nums[idx] * left * right;
            }

            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = 0; i <= n; i++) {
            while(!st.empty() &&
                  (i == n || nums[st.top()] > nums[i])) {

                int idx = st.top();
                st.pop();

                int left = st.empty() ? idx + 1 : idx - st.top();
                int right = i - idx;

                mini += (long long)nums[idx] * left * right;
            }

            st.push(i);
        }

        return maxi - mini;
    }
};
