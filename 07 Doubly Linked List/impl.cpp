#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* pre;
    Node* next;

    Node(int data){
        this->data = data;
        pre = next = nullptr;
    }
};


class DoublyLinkedList{
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList(){ head = tail = nullptr; }

    /*---Insertion Operations---*/
    
    // 1. Insert at head
    void insertAtHead(int val){
        if(head == nullptr){
            head = tail = new Node(val);
        } else {
            Node* newNode = new Node(val);

            newNode->next = head;
            head->pre = newNode;
            head = newNode;
        }
    }

    // 2. Insert at tail
    void insertAtTail(int val){
        if(head == nullptr){
            head = tail = new Node(val);
        } else {
            Node* newNode = new Node(val);

            newNode->pre = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    // 3. Insert at a given position
    void insertAtPosition(int val, int pos){
        if(pos < 1){
            cout << "Invalid position.\n";
            return;
        }

        if(head == nullptr && pos != 1){
            cout << "Postion out of bounds.\n";
            return;
        }

        if(pos == 1){
            if(head == nullptr){
                head = tail = new Node(val);
            } else {
                Node* newNode = new Node(val);

                newNode->next = head;
                head->pre = newNode;
                head = newNode;
            }
            return;
        }

        Node* pre = head;

        for(int i = 1; i < pos-1 && pre->next != nullptr; i++) pre = pre->next;
        
        if(pre->next == nullptr){
            cout << "Position out of bounds.\n";
            return;
        }

        Node* newNode = new Node(val);

        newNode->next = pre->next;
        newNode->pre = pre;
        pre->next = newNode;
        newNode->next->pre = newNode;
    }

    /** 4. Insert after a given value

        @param val the vlue you want to insert
        @param key the value after which you want to insert
    */
    void insertAfterValue(int val, int key){
        if(head == nullptr){
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;
        
        while(temp){
            if(temp->data == key) break;
            temp = temp->next;
        }
        
        if(!temp){
            cout << "The value doesn't exists.\n";
            return;
        }
        
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        newNode->pre = temp;
        temp->next = newNode;

        if(temp == tail) tail = newNode;
        else newNode->next->pre = newNode;
    }

    // 5. Insert before a value
    void insertBeforeValue(int val, int key){
        if(head == nullptr){
            cout << "List doesn't exists.\n";
            return;
        }

        Node* temp = head;

        while(temp){
            if(temp->data == key) break;
            temp = temp->next;
        }

        if(temp == nullptr){
            cout << "Value doesn't exists.\n";
            return;
        }
        
        // as we know the temp will be at required value, and we have to insert before it
        Node* pre = temp->pre;

        // insertion at head case
        if(pre == nullptr){
            Node* newNode = new Node(val);
            newNode->next = head;
            head->pre = newNode;
            head = newNode;

            return;
        }

        Node* newNode = new Node(val);
        newNode->next = pre->next;
        newNode->pre = pre;
        pre->next = newNode;
        newNode->next->pre = newNode;
    }

    /*---Delection Operations---*/

    // 1. Delete head
    void deleteHead(){
        if(head == nullptr){
            cout << "List is empty so deletion from head is not possible.\n";
            return;
        }

        if(head->next == nullptr){ // only one node
            delete head;
            head = tail = nullptr;
        } else {
            Node* temp = head;
            head = head->next;
            head->pre = nullptr;
            delete temp;
        }
    }

    // 2. Delete tail
    void deleteTail(){
        if(head == nullptr){
            cout << "List is empty so deletion from tail is not possible.\n";
            return;
        }

        if(head->next == nullptr){
            delete head;
            head = tail = nullptr;
        } else {
            Node* temp = tail;
            tail = tail->pre;
            tail->next = nullptr;
            delete temp;
        }
    }

    // 3. Delete at a given position
    void deleteAtPosition(int pos){
        if(pos < 1){
            cout << "List is empty so deletion from position is not possible\n";
            return;
        }

        if(head == nullptr){
            cout << "List doesn't exists.\n";
            return;
        }

        if(pos == 1){
            if(head->next == nullptr){
                delete head;
                head = tail = nullptr;
            } else {
                Node* temp = head;
                head = head->next;
                head->pre = nullptr;
                delete temp;
            }
            return;
        }

        Node* pre = head;
        
        for(int i = 1; i < pos-1 && pre->next != nullptr; i++) pre = pre->next;

        if(pre->next == nullptr){
            cout << "Position out of bounds.\n";
            return;
        }

        Node* toBeDeleted = pre->next; // toBedeleted can be tail

        if(toBeDeleted == tail){
            tail = toBeDeleted->pre;
            tail->next = nullptr;
            delete toBeDeleted;
        }
        else {
            pre->next = toBeDeleted->next;
            toBeDeleted->next->pre = pre;
            delete toBeDeleted;
        }
    }

    // 4. Delete by value
    void deleteByValue(int target){
        if(head == nullptr){
            cout << "List doesn't exists.\n";
            return;
        }

        Node* temp = head;

        while(temp){
            if(temp->data == target) break;
            temp = temp->next;
        }

        if(!temp){
            cout << "the value you are trying to delete doesn't exists in list.\n";
            return;
        }

        /**now there are three possibilites

            1. it is head
            2. it is tail
            3. middle node
        */
        if(temp == head && temp == tail){
            delete head;
            head = tail = nullptr;
        }
        else if(temp == head){
            Node* toBeDeleted = temp;
            head = head->next;
            head->pre = nullptr;
            delete toBeDeleted;
        }
        else if(temp == tail){
            Node* toBeDeleted = temp;
            tail = tail->pre;
            tail->next = nullptr;
            delete toBeDeleted;
        }
        else{
            temp->pre->next = temp->next;
            temp->next->pre = temp->pre;
            delete temp;
        }
    }

};
int main(){
    

}