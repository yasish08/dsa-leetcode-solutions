class MyCircularDeque {
public:
vector<int> arr;
int front;
int rear;
int cnt;
int capacity;
    MyCircularDeque(int k) {
      front=0;
      rear=-1;
      cnt=0;
      capacity=k;
      arr.resize(k);  
    }
    
    bool insertFront(int value) {
        if(cnt==capacity){
            return false;
        }
        if(cnt==0){
            front=0;
            rear=0;
        }
        else{
            front=(front-1+capacity)%capacity;
        }
        arr[front]=value;
        cnt++;
        return true;
    }
    
    bool insertLast(int value) {
        if(cnt==capacity){
            return false;
        }
        if(cnt==0){
            front=0;
            rear=0;
        }
        else{
         rear=(rear+1)%capacity;
        
        }
        arr[rear]=value;
        cnt++;
        return true;
    }
    
    bool deleteFront() {
        if(cnt==0){
            return false;
        }
        front=(front+1)%capacity;
        cnt--;
        return true;
    }
    
    bool deleteLast() {
        if(cnt==0){
            return false;
        }
        rear=(rear-1+capacity)%capacity;
        cnt--;
        return true;
    }
    
    int getFront() {
        if(cnt==0){
            return -1;
        }
        return arr[front];
    }
    
    int getRear() {
        if(cnt==0){
            return -1;
        }
        return arr[rear];
    }
    
    bool isEmpty() {
        if(cnt==0){
            return true;
        }
        return false;
    }
    
    bool isFull() {
        if(cnt==capacity){
            return true;
        }
        return false;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */