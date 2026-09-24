#include<iostream>
using namespace std;

class Node{
public: // keeping everything public, beacuse we'll have to update next ptr
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        next = nullptr; 
    }
};

class LinkedList{
private:
    Node* head;

public:
    LinkedList(){ head = nullptr; } // constructor

    void pushFront(int val){
        
        // no need for if else block. 
        if(head == nullptr){
            head = new Node(val);
        } else{
            Node* temp = new Node(val);
            temp->next = head;
            head = temp;
        }
    }

    void pushBack(int val){
        if(head == nullptr){
            head = new Node(val);
        } else{
            Node* temp = new Node(val);

            Node* mover = head;
            while(mover->next != nullptr){ mover = mover->next; } // traversing to the node which have NULL in it's next
            mover->next = temp;
        }
    }

    void insert(int val, int pos){
        if(pos == 0){
            Node* temp = new Node(val);
            temp->next = head;
            head = temp;
        }
        else{
            Node* temp = new Node(val);

            Node* pre = head;
            for(int i = 0; pre != nullptr && i < pos-1; i++) pre = pre->next;

            if(pre == nullptr){
                cout << "Index out of bounds.\n";
                return;
            }

            temp->next = pre->next;
            pre->next = temp;
        }
    }

    void popFront(){
        if(head == nullptr){
            cout << "List is empty\n";
            return;
        }

        Node* temp = head; // storing the current head in temp, bcuz we'll delete it later
        head = head->next;
        delete temp;
    }

    void popBack(){
        if(head == nullptr){
            cout << "List is empty\n";
            return;
        }

        // when we have only one Node, if we do not tackle this here so how can we go temp->next = nullptr->next !!?
        if(head->next == nullptr){
            head = nullptr;
            return;
        }

        Node* temp = head;
        while(temp->next->next != nullptr) temp = temp->next;

        delete temp->next;
        temp->next = nullptr;
    }

    void deleteKthNode(int pos){
        if(head == nullptr){
            cout << "List is empty.\n";
            return;
        }

        if(pos == 0){ // we have to delete head
            Node* temp = head;
            head = temp->next;
            delete temp;
            return;
        }

        Node* pre = head;
        for(int i = 0; pre != nullptr && i < pos-1; i++) pre = pre->next;

        if(pre == nullptr || pre->next == nullptr){
            cout << "Index is out pf bounds.\n";
            return;
        }

        Node* toBeDeleted = pre->next;
        pre->next = toBeDeleted->next;
        delete toBeDeleted;
    }

    void print(){
        if(head == nullptr){
            cout << "List is empty.\n";
            return;
        }
        Node* temp = head;
        while(temp){
            cout << temp->data << "->";
            temp = temp->next; 
        }
        cout << "nullptr\n";
    }
};

int main(){

}