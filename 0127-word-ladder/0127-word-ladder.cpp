class Solution {
public:
    int ladderLength(string beginword, string endword, vector<string>& wordlist) {
        unordered_set<string>st(wordlist.begin(),wordlist.end());
        queue<string>q;
        q.push(beginword);
        st.erase(beginword);
        int level=1;
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                string word=q.front();
                q.pop();
                if(word==endword){
                    return level;
                }
                for(int i=0;i<word.size();i++){
                   char original=word[i];
                   for(char ch='a';ch<='z';ch++){
                    word[i]=ch;
                    if(st.find(word)!=st.end()){
                        q.push(word);
                        st.erase(word);
                    }
                   }
                   word[i]=original;
                }
            }
            level++;
        }
        return 0;
    }
};