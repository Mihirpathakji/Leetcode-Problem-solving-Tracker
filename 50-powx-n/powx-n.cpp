class Solution {
public:

    long long MOD = 1e9 +7;

    long double binary_exponen_iterative(long double x,long long n){

        long double ans = 1.;

        while(n){

            if((n&1) == 1) {
                ans = (ans * x);
            }

            x = (x*x);

            n >>=1;

        }

        return ans;

    }

    double myPow(double x, int n) {

        long long n1 = n;
        long double x1 = x;

        if(n1 < 0) {
            n1 *= -1; 
            x1 = 1/x1;
        }

        return binary_exponen_iterative(x1,n1);

        //TC : O(log2n)
        //SC : O(1)

    }
};