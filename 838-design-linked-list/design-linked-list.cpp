class Node{
    public:
    int value;
    Node* next;
    Node(int val){
        value= val;
        next =NULL;
    }
};
class MyLinkedList {
    Node* head;
    int size ;
public:
    MyLinkedList() {
        head = new Node(0);
        size=0;    
    }
int get(int index) {
    if(index < 0 || index >= size) {
        return -1;
    }

    Node* curr = head->next;

    for(int i = 0; i < index; i++) {
        curr = curr->next;
    }

    return curr->value;
}
    
    void addAtHead(int val) {
      
        Node* curr = head;
        Node* newNode = new Node(val);
        newNode->next = curr->next;
        curr->next= newNode;
        size++;
    }
    
    void addAtTail(int val) {
        Node* tail = head;
       while(tail->next != NULL){
        tail= tail->next;
       }
       Node* newNode = new Node(val);
       newNode->next= tail->next;
       tail->next = newNode;
       size++;
    }
    
    void addAtIndex(int index, int val) {
            if(index<0){
                return ;
            }
            if(index > size){
                return;
            }
            Node* tail = head;
            for(int i=0;i<index;i++){
                tail=tail->next;
            }
            Node* newNode = new Node(val);
            newNode->next = tail->next;
            tail->next= newNode;
            size++;
    }
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= size) {
        return;
    }
        Node* tail = head;
        while(index--){
            tail= tail->next;
        }
         Node* temp = tail->next;

        tail->next = tail->next->next;
        delete temp;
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