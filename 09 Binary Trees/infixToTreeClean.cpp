#include<iostream>
#include <stack>
#include <cctype>
using namespace std;

struct Node{
    char data;
    Node* left;
    Node* right;

    Node(char data){
        this->data = data;
        left = right = nullptr;
    }
};


class InfixToPostfix{
private:
    stack<char> st;

    bool isOperand(char ch){
        return (isalpha(ch) || isdigit(ch));
    }

    int getPrecedence(char op){
        if(op == '^') return 3;
        if(op == '*' || op == '/' || op == '%') return 2;
        if(op == '+' || op == '-') return 1;
        return -1;
    }

    bool canBeInfront(char op){
        if(st.empty()) return true;

        if(st.top() == '(') return true;

        if(op == '(') return true;

        if(st.top() == op) return false;

        int stPr = getPrecedence(st.top()); // stack precedence
        int opPr = getPrecedence(op); // operator precendence

        if(stPr > opPr) return false;
        if(stPr < opPr) return true;
        if(stPr == opPr) return false;

        return false;
    }

public:
    string getPostFixString(string s){
        string ans = "";

        for(int i = 0; i < s.length(); i++){
            if(isOperand(s[i])){
                ans += s[i];
            }

            // it is an operator
            else{
                if(s[i] == ')'){
                    while(st.top() != '('){
                        ans += st.top();
                        st.pop();
                    }
                    st.pop();
                }
                else{
                    while(canBeInfront(s[i])){
                        ans += st.top();
                        st.pop();
                    }
                    st.push(s[i]);
                }
            }
        }

        while(st.empty()){ ans += st.top(); st.pop(); }

        return ans;
    }
};

Node* infixToTree(string s){
    InfixToPostfix obj;
    stack<Node*> st;
    string postfix = obj.getPostFixString(s);

    for(int i = 0; i < postfix.length(); i++){
        if(isalpha(postfix[i]) || isdigit(postfix[i])){
            Node* newNode = new Node(postfix[i]);
            st.push(newNode);
        }
        else{
            Node* newNode = new Node(postfix[i]);

            newNode->right = st.top(); st.pop();
            newNode->left = st.top(); st.pop();

            st.push(newNode);            
        }
    }

    return st.top();    
}


int main(){
    string s = "a+b*c";

    cout << "Infix: " << s << "\n";
    
}