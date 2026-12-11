class MyLinkedList {
public:
    class Node{
    public:
          int data;
          Node*next;
          Node(int val){
            data=val;
            next=NULL;
          }
    };
    Node*head;
    int size;
    MyLinkedList() {
        head=NULL;
        size=0;
    }
    
    int get(int index) {
       if(index<0||index>=size){
        return -1;
       } 
       Node*temp=head;
       for(int i=0;i<index;i++){
        temp=temp->next;
       }
       return temp->data;
    }
    
    void addAtHead(int val) {
        Node* node=new Node(val);
        node->next=head;
        head=node;
        size++;
    }
    
    void addAtTail(int val) {
        if(head==NULL){
            Node*node=new Node(val);
            node->next=head;
            head=node;
            size++;
            return;
        }
        Node*temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=new Node(val);
        size++;
    }
    
    void addAtIndex(int index, int val) {
        if(index<0||index>size){
            return;
        }
        if(index==0){
            addAtHead(val);
            return;
        }
        Node*temp=head;
        for(int i=0;i<index-1;i++){
            temp=temp->next;
        }
        Node*node=new Node(val);
        node->next=temp->next;
        temp->next=node;
        size++;
    }
    
    void deleteAtIndex(int index) {
        if(index<0||index>=size){
            return;
        }
        if(index==0){
          head=head->next;
          size--;
          return;
        }
        Node*temp=head;
        for(int i=0;i<index-1;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */