class Solution {
public:

    int minimumBuckets(string hamsters) {

        int n = hamsters.size();

        int counts = 0;

        for(int i = 0;i < n;i++) {

            if(hamsters[i] == 'H') {

                if(i-1 < 0 && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'F';
                    counts++;//1.
                }   
                else if(i-1>=0 && hamsters[i-1] == 'F') {
                    continue;
                }
                else if(i+1 == n && i-1>=0 && hamsters[i-1] == '.') {
                    hamsters[i-1]  ='F';
                    counts++;
                }
                else if((i+1<n) && hamsters[i+1]=='.') {
                    hamsters[i+1] = 'F';
                    counts++;
                }
                else if((i-1 >=0) && (i+1<n) && hamsters[i-1] == '.' && hamsters[i+1]=='H') {
                    hamsters[i-1] = 'F';
                    counts++;
                }
                else {
                    return -1;
                }
            }
        }

        return counts;

    }
};