class MedianFinder {
public:
    priority_queue<int>left;
    priority_queue<int,vector<int>,greater<int>>right;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(left.empty()){
            left.push(num);
        }
        else{
            if(num>left.top()){
              right.push(num);
            }
            else{
              left.push(num);
            }
        }
        if(right.size()>left.size()){
           left.push(right.top());
           right.pop();
        }
        else if(right.size()+1<left.size()){
            right.push(left.top());
            left.pop();
        }
    }
    
    double findMedian() {
        if(left.size()>right.size()){
            return (double)left.top();
        }
        else{
            return ((double)right.top()+left.top())/2.0;
        }
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */