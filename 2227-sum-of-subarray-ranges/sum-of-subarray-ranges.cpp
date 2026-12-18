class Solution {
public:

    
    long long MOD = 1e9+7;

    void previousgreater(stack<int>st, vector<int>&pge,vector<int>arr) {

        pge[0] = -1; 
        st.push(0);
        int i = 1;
        int n = arr.size();
        while(i <n ) {
            if(arr[i] < arr[st.top()]) {
                pge[i] = st.top();
                st.push(i);
            } 
            else {

                while(!st.empty() && arr[st.top()] <= arr[i])
                    st.pop();
               
                if(st.empty())  {        
                    pge[i] = -1;
                    st.push(i);
                }

                else {               
                    pge[i]= st.top();
                    st.push(i);
                }
            }

            i++;
        }
    }
    
    void nextgreater(stack<int>st, vector<int>&nge,vector<int>arr)  {

        int n = arr.size();
        nge[n-1] = n;
        
        st.push(n-1);

        int i = n-2;
        while(i >=0) {
            if(!st.empty() && arr[i] < arr[st.top()]) {
                nge[i] = st.top();
                st.push(i);

            }
            else {
                
                while(!st.empty()&& arr[i] > arr[st.top()]) {
                    st.pop();//
                }

                if(!st.empty()) {
                    nge[i] = st.top();
                    st.push(i);
                }

                else {
                    nge[i] = n;
                    st.push(i);
                }

            }
            i--;
        }
    }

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
                    pse[i]= st.top();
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
                    nse[i] = st.top();
                    st.push(i);
                }

                else {
                    nse[i] = n;
                    st.push(i);
                }

            }
            i--;
        }
    }

    long long subArrayRanges(vector<int>& nums) {

        
        int n = nums.size();
        long long total_sum1 = 0;

        vector<int>nse(n,-1);

        stack<int>st;
        nextsmaller(st,nse,nums);

        vector<int>pse(n,-1);
    
        while(!st.empty()){
            st.pop();
        }
        previousmaller(st,pse,nums);

        for(int i = 0;i < n;i++) {
            int no_valid_starts = i-pse[i];
            int no_valid_ends = nse[i]-i;

            total_sum1 = total_sum1 + (no_valid_starts*1ll*no_valid_ends*nums[i]);

        }
        
        long long total_sum2 = 0;

        vector<int>nge(n,-1);

        stack<int>st1;
        nextgreater(st1,nge,nums);

        vector<int>pge(n,-1);
    
        while(!st1.empty()){
            st1.pop();
        }
        previousgreater(st1,pge,nums);

        for(int i = 0;i < n;i++) {
            int no_valid_starts = i-pge[i];
            int no_valid_ends = nge[i]-i;

            total_sum2 = total_sum2 + (no_valid_starts*1ll*no_valid_ends*nums[i]);
        }
        
        return total_sum2-total_sum1;

    
    }
};