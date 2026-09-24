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
 * Simple recursive approach
 * SC = O(H) => O(logN)
 */
Node* searchBST(Node* root, int target){
    if(!root || root->data == target) return root;

    return target < root->data ? searchBST(root->left, target) : searchBST(root->right, target);
}

/**
 * optimized approach (without auxilary space)
 */
Node* search(Node* root, int target){    
    while(!root){
        if(root->data == target) return root;

        if(target < root->data) root = root->left;
        else root = root->right;
    }
    return root;

    /* ---More simpler code--- */
    // while(!root || root->data != target){
    //     root = target < root->data ? root->left : root->right;
    // }
}

/**
 * search maximum value
 */
Node* searchMax(Node* root){
    if(!root) return root;

    while(root->right != nullptr) root = root->right; // don't worry, pointers aren't passed by ref implicitly... this is a copy

    return root;
}


int main(){
    cout << "Hello World\n";

}