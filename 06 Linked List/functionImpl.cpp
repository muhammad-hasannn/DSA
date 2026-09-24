#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        next = nullptr;
    }
};


Node* pushFront(Node* head, int val){
    Node* temp = new Node(val);
    temp->next = head;
    head = temp;

    return head;
}

Node* pushBack(Node* head, int val){
    if(head == nullptr){
        head = new Node(val);
        return head;
    }

    Node* temp = new Node(val);
    Node* last = head;
    while(last->next != nullptr) last = last->next;

    last->next = temp;
    return head;
}

pair<Node*, Node*> pushBack(Node* head, Node* tail, int val){
    if(head == nullptr){
        head = tail = new Node(val);
        return {head, tail};
    }

    Node* temp = new Node(val);
    tail->next = temp;
    tail = temp;

    return {head, tail};
}

/**
 * this function is consedring indexing from 0
 */
Node* insert(Node* head, int val, int pos){
    if(pos < 0){
        cout << "Inavlid position.\n";
        return head;
    }

    if(pos == 0){
        Node* temp = new Node(val);
        temp->next = head;
        head = temp;

        return head;
    }

    if(head == nullptr){
        return head = new Node(val);
    }

    Node* temp = new Node(val);
    Node* pre = head;

    for(int i = 0; pre != nullptr && i < pos-1; i++) pre = pre->next;

    if(pre == nullptr){
        cout << "Position out of Bounds.\n";
        return head;
    }

    // no need worry if pre* reached to last Node (becuase pre->next = nullptr so temp->next will also get this)

    temp->next = pre->next;
    pre->next = temp;
    return head;
}


Node* popFront(Node* head){
    if(head == nullptr){
        cout << "List is empty\n";
        return head;
    }

    Node* temp = head;
    head = head->next;

    delete temp;
    return head;
}

Node* popBack(Node* head){
    if(head == nullptr){
        cout << "List is empty.\n";
        return head;
    }

    if(head->next == nullptr){
        delete head;
        return nullptr;
    }

    Node* pre = head;
    while(pre->next->next != nullptr) pre = pre->next;

    delete pre->next;
    pre->next = nullptr;

    return head;
}

pair<Node*, Node*> popBack(Node* head, Node* tail){
    if(head == nullptr){
        cout << "List is empty.\n";
        return {head, tail};
    }

    if(head->next == nullptr){
        delete head;
        head = tail = nullptr;
        return {head, tail};
    }

    Node* pre = head;
    while(pre->next != tail) pre = pre->next;

    pre->next = nullptr;
    delete tail;
    tail = pre;

    return {head, tail};
}

/**
 * this function is considering indexing from 1
 */
Node* deleteKthNode(Node* head, int pos){
    if(pos < 1){
        cout << "Invalid position.\n";
        return head;
    }
    
    if(head == nullptr){
        cout << "List is empty.\n";
        return head;
    }

    /*
    WE HAVE ONLY ONE NODE:

    handling this here because after

    Node* toBeDeleted = pre->next;
    actually, toBeDeleted = nullptr

    pre->next = toBeDeleted->next;
    so how can i access nullptr->next 
    */
    if(head->next == nullptr && pos == 1){
        Node* temp = head;
        head = head->next;
        delete temp; 

        return head;
    }
    
    Node* pre = head;
    for(int i = 1; pre != nullptr && i < pos-1; i++) pre = pre->next;

    if(pre == nullptr || pre->next == nullptr){ 
        cout << "Position out of bounds.\n";
        return head;
    }

    Node* toBeDeleted = pre->next;
    pre->next = toBeDeleted->next;
    delete toBeDeleted;
    return head;
}


int main(){

}