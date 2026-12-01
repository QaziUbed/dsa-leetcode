class Solution {
public:
    long long  gcd(long  a , long b ){
        while(b!=0){
            int rem = a% b;
            a = b ;
            b = rem;
        }
        return a;
    }
    long long  lcm (long  a , long b ){
        return (a/gcd(a,b))*b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2e9;
        long long ans = 0;
        while(low<=high){
            long long  mid = low + (high - low) / 2;
            long long count =  mid / a + mid / b + mid / c;
            count -= mid / lcm(a, b);
            count -= mid / lcm(b, c);
            count -= mid / lcm(a, c);
            count += mid / lcm(lcm(a, b), c);
            if (count >= n) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return ans;
    }
};