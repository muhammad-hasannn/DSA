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
void postOrder(Node* root){
    if(root == nullptr){ return; }

    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

/**
 * iterative 
 */
void postorderByLoop(Node* root){


}


int main(){


}