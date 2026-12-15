class Node{
    public:
        int key;
        int val;
        Node*next;
        Node*prev;
    Node(int key,int val){
            this->key=key;
            this->val=val;
            next=NULL;
            prev=NULL;
    }
};
class LRUCache {
public:
    unordered_map<int,Node*>mp;
    int capacity;
    Node*head;
    Node*tail;
    LRUCache(int capacity) {
       this->capacity=capacity;
       head=new Node(-1,-1);
       tail=new Node(-1,-1);
       head->next=tail;
       tail->prev=head; 
    } 
    void deletenode(Node*node){
       Node*prev=node->prev;
       Node*next=node->next;
       prev->next=next;
       next->prev=prev;
    }
    void insertafterhead(Node*node){
        Node*next=head->next;
        head->next=node;
        node->prev=head;
        next->prev=node;
        node->next=next;
    }
    int get(int key) {
        if(mp.find(key)==mp.end()){
            return -1;
        }
        Node*node=mp[key];
        deletenode(node);
        insertafterhead(node);
        return node->val;
    }
    
    void put(int key, int value) {
       if(mp.find(key)!=mp.end()){
        Node*node=mp[key];
        deletenode(node);
        node->val=value;
        insertafterhead(node);
        return; 
       } 
       if(mp.size()==capacity){
        Node*node=tail->prev;
        mp.erase(node->key);
        deletenode(node);
        delete node;

       }
       Node*node=new Node(key,value);
       mp[key]=node;
       insertafterhead(node);
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */