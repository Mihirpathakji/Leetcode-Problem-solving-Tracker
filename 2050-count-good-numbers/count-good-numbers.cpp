class Solution {
public:

    int M = 1e9+7;
    
    long long Binary_exponen_iterative(long long a, long long b) {
            
        long long ans = 1;

        while(b) {
            
            if(b&1) {
                ans = (ans * a) % M;
            }

            a = (a * a) % M;

            b >>= 1;
        }

        return ans;

        //TC : log2(b).

    }

    int countGoodNumbers(long long n) {

        int no_odd_indices = n/2;
        int no_even_indices = (n+1)/2;

        return (Binary_exponen_iterative(5,(n+1)/2) * Binary_exponen_iterative(4,n/2))%M;

        //TC : log2b.
        //SC : O(1).
        
    }
};