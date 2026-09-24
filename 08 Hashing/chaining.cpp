#include<iostream>
#include<vector>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        next = nullptr;
    }
};

int myHash(int key, int size){ return key% size; }

/**
    @param key value to insert 
    @param idx index at which collision occurs 
*/
void solveCollision(vector<Node*>& table, int key, int idx){
    Node* temp = table[idx];

    while(temp->next != nullptr) temp = temp->next;

    Node* newNode = new Node(key);
    temp->next = newNode;
}


int main(){
    vector<int> nums = {0, 1, 4, 9, 16, 25, 36, 49, 64, 81};

    vector<Node*> hashTable(10, nullptr); // every first node's next* is pointing to nullptr

    // inserting into table
    for(int i = 0; i < nums.size(); i++){
        int idx = myHash(nums[i], hashTable.size());

        if(hashTable[idx] == nullptr){ // means no collision
            hashTable[idx] = new Node(nums[i]);
        }
        else {
            solveCollision(hashTable, nums[i], idx);
        }
    }

    // printing
    for(int i = 0; i < hashTable.size(); i++){
        if(hashTable[i] == nullptr){
            cout << "[" << i << "] -> nullptr\n"; 
        } else{
            cout << "[" << i << "] -> ";
            Node* temp = hashTable[i];
            while(temp){
                cout << temp->data << " -> ";
                temp = temp->next;
            }
            cout << "nullptr\n";
        }
    }

}