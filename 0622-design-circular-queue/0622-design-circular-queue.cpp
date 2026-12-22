class MyCircularQueue {
public:
    vector<int>arr;
    int rear;
    int front;
    int cnt;
    int capacity;
    MyCircularQueue(int k) {
       capacity = k;
       front = 0;
       rear = -1;
       cnt = 0;
       arr.resize(k); 
    }
    
    bool enQueue(int value) {
        if(cnt==capacity){
            return false;
        }
        int index=(rear+1)%capacity;
        arr[index]=value;
        cnt++;
        rear=index;
        return true;
    }
    
    bool deQueue() {
        if(cnt==0){
            return false;
        }
        front=(front+1)%capacity;
        cnt--;
        return true;
    }
    
    int Front() {
        if(cnt==0){
            return -1;
        }
        return arr[front];
    }
    
    int Rear() {
        if(cnt==0){
            return -1;
        }
        return arr[rear];
    }
    
    bool isEmpty() {
        if(cnt==0){
            return true;
        }
        else{
            return false;
        }
    }
    
    bool isFull() {
        if(cnt==capacity){
            return true;
        }
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */