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
class QueueUsingLL{
private:
    Node<T>* head;
    Node<T>* tail;

public:
    QueueUsingLL(){ head = tail = nullptr; }

    void enqueue(T val){
        if(head == nullptr){
            head = tail = new Node<T>(val);
        }
        else{
            Node<T>* newNode = new Node<T>(val);
            tail->next = newNode;
            tail = newNode;
        }
    }

    void dequeue(){
        if(head == nullptr){
            cout << "Queue is empty.\n";
        }
        else{
            Node<T>* temp = head;
            head = head->next;

            if(head == nullptr) tail = nullptr;

            delete temp;
        }
    }

    T peek(){
        if(head == nullptr){
            throw underflow_error("Hasan has thrown exception: Queue is empty.\n");
        }
        else { return head->data; }
    }    
};

int main(){

    QueueUsingLL<int> myQueue;

    



}