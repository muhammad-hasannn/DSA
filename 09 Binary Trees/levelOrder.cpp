#include<iostream>
#include<queue>
#include <vector>
using namespace std;

struct Node{
    int data;
    Node *left, * right;

    Node(int data){
        this->data = data;
        left = right = nullptr;
    }
};

void printLevelOrder(Node* root){
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        if(q.front()->left != nullptr) q.push(q.front()->left);
        if(q.front()->right != nullptr) q.push(q.front()->right);

        cout << q.front()->data << " ";
        q.pop();
    }
}

vector<vector<int>> levelOrder(Node* root){
    vector<vector<int>> ans;
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        vector<int> level;

        for(int i = 0; i < size; i++){
            Node* curr = q.front();

            if(curr->left != nullptr) q.push(curr->left);
            if(curr->right != nullptr) q.push(curr->right);

            level.push_back(curr->data);
            q.pop();
        }
        ans.push_back(level);
    }
    return ans;
}


int main(){


}