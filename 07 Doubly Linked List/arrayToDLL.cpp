#include<iostream>
#include <utility>
using namespace std;

class Node{
public:
    int data;
    Node* pre;
    Node* next;

    Node(int data){
        this->data = data;
        pre = nullptr;
        next = nullptr;
    }
};

Node* convertWithoutTail(int arr[], int n){
    if(n < 1) return nullptr;

    Node* head = new Node(arr[0]);

    for(int i = 1; i < n; i++){
        Node* newNode = new Node(arr[i]);

        // connecting the previous (already created) node with new node
        Node* temp = head;
        while(temp->next != nullptr) temp = temp->next;
        temp->next = newNode;

        // connecting new Node with previous one (temp id the previous one)
        newNode->pre = temp;
    }
    return head;
}


pair<Node*, Node*> convertWithTail(int arr[], int n){
    if(n < 1) return {nullptr, nullptr};

    Node* head = new Node(arr[0]);
    Node* tail = head;

    for(int i = 1; i < n; i++){
        Node* newNode = new Node(arr[i]);

        
        //                        // | old tail |       | new Node |     //
        // tail->next = newNode;  // | old tail | ->    | new Node |     //  THERE IS A BUG
        // tail = newNode;        // | old tail | ->    | new tail |     //  IN THIS APPROACH
        // tail->pre = newNode;   // | old tail | -> <- | new tail |     //
        

                               // | tail |       | new |
        newNode->pre = tail;   // | tail |    <- | new |
        tail->next = newNode;  // | tail | -> <- | new |
        tail = newNode;
    }
    return {head, tail};
}

int main(){

    int arr[5] = {1,4,2,5,2};
    
    Node* docker = convertWithoutTail(arr, 5);
   
    cout << "Original manner\n";
    // I know, very bad practice... but we should also know how to do bad...
    while(docker){
        cout << docker->data << " -> ";
        docker = docker->next;
    }
    cout << "\n\n";

    cout << "Reverse manner\n";
    pair<Node*, Node*> docker2 = convertWithTail(arr, 5);

    // Node* temp = docker2.second; // good approach

    // again a bad approach...
    while(docker2.second){
        cout << docker2.second->data << " -> ";
        docker2.second = docker2.second->pre;
    }
    cout << "\n\n";

}