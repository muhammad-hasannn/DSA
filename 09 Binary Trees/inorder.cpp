#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *left, *right;

    Node(int data){
        this->data = data;
        left = right = nullptr;
    }
};

/**
 * Recursive approach
 */
void inorder(Node* root){
    if(root == nullptr){ return; }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

/**
 * iterative 
 */
void inorderByLoop(Node* root){
    
}


int main(){


}