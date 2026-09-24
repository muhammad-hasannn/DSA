/**
except the recursive function all of the helper code is wrotten by Claude.
 */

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

// ── helpers ────────────────────────────────────────────────

Node* buildList(int arr[], int n){
    if(n == 0) return nullptr;
    Node* head = new Node(arr[0]);
    Node* curr = head;
    for(int i = 1; i < n; i++){
        curr->next = new Node(arr[i]);
        curr = curr->next;
    }
    return head;
}

void printList(Node* head){
    if(head == nullptr){ cout << "nullptr\n"; return; }
    Node* curr = head;
    while(curr != nullptr){
        cout << curr->data;
        if(curr->next) cout << " -> ";
        curr = curr->next;
    }
    cout << " -> nullptr\n";
}

// ── your function ──────────────────────────────────────────

Node* reverse(Node* pre, Node* curr){
    if(curr == nullptr) return pre;
    Node* next = curr->next;
    curr->next = pre;
    return reverse(curr, next);
}

// ── main ───────────────────────────────────────────────────

int main(){
    // Normal case
    int arr[] = {1, 2, 3, 4, 5};
    Node* head = buildList(arr, 5);
    cout << "Original : "; printList(head);
    head = reverse(nullptr, head);
    cout << "Reversed : "; printList(head);

    cout << "\n";

    // Single element
    Node* single = new Node(42);
    cout << "Original : "; printList(single);
    single = reverse(nullptr, single);
    cout << "Reversed : "; printList(single);

    cout << "\n";

    // Empty list
    Node* empty = nullptr;
    cout << "Original : "; printList(empty);
    empty = reverse(nullptr, empty);
    cout << "Reversed : "; printList(empty);

    return 0;
}