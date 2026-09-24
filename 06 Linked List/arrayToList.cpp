#include<iostream>
using namespace std;

/**
 * Through insertion at begining
 */
// class Node{
// public:
//     int data;
//     Node* next;
// };

// int main(){
//     int arr[4] = {8,5,4,7};
//     Node* head = nullptr;

//     for(int i = 3; i >= 0; i--){
//         Node* temp = new Node();
//         temp->data = arr[i];
//         temp->next = head;
//         /**
//          * if you are thinking that temp->next is getting nullptr (because head = nullptr),
//          * so it is only for first time
//          * see the below line we are updating it with a valid address
//          */

//         head = temp;
//     }

//     Node* temp = head;
//     while(temp){
//         cout << temp->data << " ";
//         temp = temp->next;
//     }    
// }

/**
 * Through insertion at the end
 */

class Node{
public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        next = nullptr;
    }
};

int main(){
    int arr[4] = {8, 5, 4, 7};
    Node* head = nullptr;

    for(int i = 0; i < 4; i++){
        if(head == nullptr) head = new Node(arr[i]);
        else{
            Node* temp = new Node(arr[i]);

            Node* mover = head;
            while(mover->next != nullptr) mover = mover->next;
            mover->next = temp;
        }
    }

    Node* temp = head;

    while(temp){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr\n";
}