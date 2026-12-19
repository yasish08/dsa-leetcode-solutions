class CustomStack {
public:
    vector<int>inc;
    vector<int>st;
    int maxSize;
    CustomStack(int maxSize) {
        this->maxSize=maxSize;
        inc.resize(maxSize,0);
    }
    
    void push(int x) {
        int n=st.size();
        if(n<maxSize){
           st.push_back(x); 
        }
    }
    
    int pop() {
        if(st.empty()){
            return -1;
        }
        int i=st.size()-1;
        int val=st[i]+inc[i];
        if(i>0){
            inc[i-1]+=inc[i];
        }
        inc[i]=0;
        st.pop_back();
        return val;
    }
    
    void increment(int k, int val) {
        int i=min((int)st.size(),k)-1;
        if(i>=0)
        inc[i]+=val;
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */