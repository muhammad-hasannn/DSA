#include<iostream>
#include <stack>
#include <vector>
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

    cout << root->data << " ";
    postOrder(root->left);
    postOrder(root->right);
}

/**
 * iterative 
 */
vector<int> preorderByLoop(Node* root){
    vector<int> ans;
    if(root == nullptr) return ans;

    stack<Node*> st;
    st.push(root);

    while(!st.empty()){
        Node* curr = st.top();
        st.pop();
        
        ans.push_back(curr->data);

        if(curr->right != nullptr) st.push(curr->right);
        if(curr->left != nullptr) st.push(curr->left);
    }

    return ans;    
}




int main(){


}