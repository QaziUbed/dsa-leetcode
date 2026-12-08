class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MAX;
        long long  full_sum = 0 ;
        int index = 0 ;
        for(int i= 0 ; i< n ; i++)
        {
            full_sum+=nums[i];
        }   
        long long prev_sum =0 ;
        for(int i  =0 ; i<n ; i++)
        {
            prev_sum+=nums[i];
            long long left_avg = prev_sum /(i+1);
            long long right_avg=0;
            if(i!=n-1)
            {
                right_avg=(full_sum-prev_sum)/(n-i-1);
            }
            long long diff = abs(left_avg - right_avg);
            if(diff<ans)
            {
                ans= diff;
                index=i;
            }
        }
        return index ;
    }
};