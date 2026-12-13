class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {


        unordered_set<string>Wordlist(wordList.begin(),wordList.end());
        queue<pair<string,int>>q;

        q.push({beginWord,1});
        Wordlist.erase(beginWord);

        while(!q.empty()) {

            string curr = q.front().first;
            int curr_len = q.front().second;

            if(curr == endWord) {
                return curr_len;
            }

            q.pop();

            for(int i = 0;i < curr.size();i++) {

                string original = curr;
    
                for(char ch1 = 'a';ch1 <='z';ch1++) {
                   curr[i] = ch1;

                    if(Wordlist.find(curr)!=Wordlist.end()) {
                        q.push({curr,curr_len+1});
                        Wordlist.erase(curr);
                    }
                } 

                curr = original;               
            }   

        }

        return 0;

        //TC : O(260*N) = O(260*5000)
        //SC : O(N) + o(N)
    }
};