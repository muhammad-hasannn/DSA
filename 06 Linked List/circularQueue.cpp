#include<iostream>
#include <stdexcept>
using namespace std;

template<typename T>
class Node{
public:
    T data;
    Node* next;

    Node(T data){
        this->data = data;
        next = nullptr;
    }
};

template<typename T>
class circularQueue{
private:
    Node<T>* head;
    Node<T>* tail;

public:
    circularQueue() { head = tail = nullptr; }

    void enqueue(T val){
        if(head == nullptr){
            head = tail = new Node<T>(val);
            tail->next = head;
        }
        else{
            Node<T>* newNode = new Node<T>(val);
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }

    void dequeue(){
        if(head == nullptr){
            cout << "Queue is empty.\n";
            return;
        }

        if(head == tail){
            delete head;
            head = tail = nullptr;
        }
        else{
            Node<T>* temp = head;
            head = head->next;
            tail->next = head;
            delete temp;
        }
    }

    T peek(){
        if(head == nullptr){
            throw underflow_error("Queue is empty.\n");
        }
        return head->data;
    }

    bool isEmpty(){ return head == nullptr; }

    void display(){
        if(head == nullptr){ cout << "Nothing to display.\n"; }
        else {
            Node<T>* temp = head;
            do{
                cout << temp->data << " -> ";
                temp = temp->next;

            } while(temp != head);
            cout << "\n";
        }
    }

    int getSize(){
        if(head == nullptr) return 0;

        int count = 0;
        Node<T>* temp = head;
        do{
            temp = temp->next;
            count++;
        } while(temp != head);
        return count;
    }

    Node<T>* search(T target){
        if(head == nullptr) return nullptr;
        Node<T>* temp = head;
        do{
            if(target == temp->data) return temp;
            temp = temp->next;

        } while(temp != head);

        return nullptr;
    }

    void enqueueFront(T val){
        if(head == nullptr){
            head = tail = new Node<T>(val);
            tail->next = head;
        }
        else {
            Node<T>* newNode = new Node<T>(val);
            newNode->next = head;
            head = newNode;
            tail->next = head;
        }
    }

    void dequeueBack(){
        if(head == nullptr){
            cout << "Queue is empty to delete from front.\n";
            return;
        }

        // only one node
        if(head == tail){
            delete head;
            head = tail = nullptr;
            return;
        }
        Node<T>* temp = head;

        while(temp->next != tail) temp = temp->next;

        delete tail;
        tail = temp;
        tail->next = head;        
    }

    void insertAtPosition(int pos, T val){
        
        // 1. Handle invalid pos case
        if(pos < 1){
            cout << "Invalid position.\n";
            return;
        }

        // 2. Handle empty list case
        if(head == nullptr && pos != 1){
            cout << "List is empty so the position is out of bounds.\n";
            return;
        }

        // 3. Handle pos == 1 case (for both empty and already created list)
        if(pos == 1){
            if(head == nullptr){
                head = tail = new Node<T>(val);
                tail->next = head;
            }
            else {
                Node<T>* newNode = new Node<T>(val);
                newNode->next = head;
                head = newNode;
                tail->next = head; 
            }
            return;
        }

        // 4. Simple pre pointer case
        Node<T>* newNode = new Node<T>(val);
        Node<T>* pre = head;
        
        /**
        as the this is the insertion case, the condition (pre->next != head) is for like
        we have 3 nodes and the pos == 4
        so we know our pre can reach to last, so this condition is protecting that thing...
        */
        for(int i = 1; i < pos-1 && pre->next != head; i++) pre = pre->next;

        if(pre->next == head){
            cout << "The position you provided is one more than the length of list.\n";
            return;
        }
        newNode->next = pre->next;
        pre->next = newNode;
    }

    void deleteAtPosition(int pos){
        if(pos < 1){
            cout << "Invalid position.\n";
            return;
        }

        if(head == nullptr){
            cout << "List is empty, no deletion possible.\n";
            return;
        }

        if(pos == 1){
            if(head->next == nullptr){
                delete head;
                head = tail = nullptr;
            }
            else {
                Node<T>* temp = head;
                head = head->next;
                tail->next = head;
                delete temp;
            }
            return;
        }

        Node<T>* pre = head;

        for(int i = 1; i < pos-1 && pre->next != head; i++) pre = pre->next;

        if(pre->next == head){
            cout << "Position out of bounds.\n";
            return;
        }
        Node<T>* toBeDeleted = pre->next;
        pre->next = toBeDeleted->next;

        if(toBeDeleted == tail) tail = pre;

        delete toBeDeleted;
    }

};


int main(){
    


}