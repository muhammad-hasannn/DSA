#include<iostream>
#include<stack>
#include<string>
using namespace std;

class InfixToPostfix{
private:
    string infix;
    string ans;
    stack<char> st;

    // ***helper functions for infix to postfix***
    bool isOperand(char c){
        int ascii = int(c);

        if(ascii >= 65 && ascii <= 90) return true; // A -> Z 
        if(ascii >= 97 && ascii <= 122) return true; // a -> z
        if(ascii >= 48 && ascii <= 57) return true; // 0 -> 9

        return false;
    }
    
    int getPrecedence(char op){
        if(op == '^') return 3;
        if(op == '*' || op == '/' || op == '%') return 2;
        return 1; // + , -
    }
    
    bool canBeInFront(char op){

        // 1. when the stack is empty
        if(st.empty()) return true;

        // 2. there is wall '(' at the top of stack
        if(st.top() == '(') return true;

        // 3. the passed operator is '('
        if(op == '(') return true;

        // 4. operator with same precendence are not allowed
        if(st.top() == op) return false;

        if(getPrecedence(st.top()) > getPrecedence(op)) return false;
        if(getPrecedence(st.top()) < getPrecedence(op)) return true;

        return false; // getPrecedence(st.top()) == getPrecedence(op);
    }

public:
    InfixToPostfix(string infix){
        this->infix = infix;
        ans = "";
    }

    /**
     * @brief infix to postfix 
     * 
     * @param s euqation in infix notation
     * @return equation in postfix notation
     */
    string getPostfixString(){        
        for(int i = 0; i < infix.length(); i++){
            if(isOperand(infix[i])){
                ans += infix[i];
            }
            else{
                if(infix[i] == ')'){
                    while(st.top() != '('){
                        ans += st.top();
                        st.pop();
                    }
                    st.pop(); // popping the '('
                }
                else{
                    while(!canBeInFront(infix[i])){
                        ans += st.top();
                        st.pop();
                    }    
                    st.push((infix[i]));
                }
            }
        }

        // emptying the stack
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        return ans;
    }
};

class ExpressionTree{
private:
    struct Node{
        char data;
        Node* left;
        Node* right;

        Node(char data){
            this->data = data;
            left = right = nullptr;
        }
    };

    string infix;
    string postfix; // w'll make it by our self
    stack<Node*> st;
    string ans;
    InfixToPostfix* obj;

public:
    ExpressionTree(string infix){
        this->infix = infix;
        obj = new InfixToPostfix(infix);
        postfix = obj->getPostfixString();
        ans = "";
    }

    /**
     * @param s the infix string 
     *
     * @return the pointer node of exp tree
     */
    Node* getExpTree(){
        // now w'll work with postfix
        for(int i = 0; i < postfix.length(); i++){
            int ascii = int(postfix[i]);

            if((ascii >= 65 && ascii <= 90) ||
               (ascii >= 97 && ascii <= 122) ||
               (ascii >= 48 && ascii <= 57)){ // operand

                Node* newNode = new Node(postfix[i]);
                st.push(newNode);
            }
            else { // operartor
                Node* newNode = new Node(postfix[i]);
                newNode->right = st.top();
                st.pop();

                newNode->left = st.top();
                st.pop();

                st.push(newNode);
            }
        }
        return st.top();
    }
};


int main(){
   
    cout << "Hello world!\n";



}