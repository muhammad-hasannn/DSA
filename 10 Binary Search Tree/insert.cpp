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
 * simple recursive approach
 */
Node* insert(Node* root, int val){
    if(!root) return new Node(val);

    if(val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

/**
 * iterative approach
 */
Node* insertByLoop(Node* root, int val){
    if(!root) return new Node(val);

    Node* curr = root;
    while(true){
        if(val < curr->data){
            if(curr->left == nullptr){
                curr->left = new Node(val);
                break;
            }
            else curr = curr->left;
        }
        else{
            if(curr->right == nullptr){
                curr->right = new Node(val);
                break;
            }
            else curr = curr->right;
        }
    }
    return root;
}

void inorder(Node* root){
    if(!root) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}


int main(){
    Node* tree = nullptr;

    tree = insertByLoop(tree, 1);
    tree = insertByLoop(tree, 2);
    tree = insertByLoop(tree, 3);
    tree = insertByLoop(tree, 4);
    tree = insertByLoop(tree, 5);

    
}