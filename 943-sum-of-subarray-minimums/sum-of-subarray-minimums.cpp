class Solution {
public:

    long long MOD = 1e9+7;

    //dupplicates edge case.

    void previousmaller(stack<int>st, vector<int>&pse,vector<int>arr) {


        pse[0] = -1; 
        st.push(0);
        int i = 1;
        int n = arr.size();
        while(i <n ) {
            if(arr[i] > arr[st.top()]) {
                pse[i] = st.top();
                st.push(i);
            } 
            else {

                while(!st.empty() && arr[st.top()] > arr[i])
                    st.pop();
               
                if(st.empty())  {        
                    pse[i] = -1;
                    st.push(i);
                }

                else {               
                    pse[i]= st.top();//
                    st.push(i);
                }
            }

            i++;
        }
    }

    void nextsmaller(stack<int>st, vector<int>&nse,vector<int>arr)  {

        int n = arr.size();
        nse[n-1] = n;
        
        st.push(n-1);

        int i = n-2;
        while(i >=0) {
            if(!st.empty() && arr[i] > arr[st.top()]) {
                nse[i] = st.top();
                st.push(i);

            }
            else {
                
                while(!st.empty()&& arr[i] <= arr[st.top()]) {
                    st.pop();
                }

                if(!st.empty()) {
                    nse[i] = st.top();//
                    st.push(i);
                }

                else {
                    nse[i] = n;//
                    st.push(i);//
                }

            }
            i--;
        }
    }


    int sumSubarrayMins(vector<int>& arr) {

        int n = arr.size();
        long long total_sum = 0;

        vector<int>nse(n,-1);

        stack<int>st;
        nextsmaller(st,nse,arr);

        vector<int>pse(n,-1);
    
        while(!st.empty()){
            st.pop();
        }
        previousmaller(st,pse,arr);

        for(int i = 0;i < n;i++) {

            int no_valid_starts = i-pse[i];
            int no_valid_ends = nse[i]-i;

            total_sum = (total_sum +  (no_valid_starts*1ll*no_valid_ends*arr[i] % MOD))%MOD;

        }

        return total_sum;

        //ALWAYS COUNT THE TOTAL NO.OF SUBARRAYS AS NO.OF_VALID_STARTS*NO.OF_VALID_ENDS.

    }
};