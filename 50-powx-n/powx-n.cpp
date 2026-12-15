class Solution {
public:
    long double binpow(long double a, long long b) {

        long double ans = 1;

        while(b > 0){

            if(b & 1){
                ans *= a;
            }
            a *= a;
            b /= 2;
        }
        
        return ans;
    }

    double myPow(double x, int n) {
        
        long long n1 = n;
        long double base = x;

        if(n1 < 0) {
            base = 1/base;
            n1 = -n1;
        }

        return binpow(base, n1);
    }
};