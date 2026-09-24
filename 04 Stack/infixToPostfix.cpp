/**
 * BUG: NOT THAT BIG...
 * canBeInFront() — Wrong behavior for ^ (Right Associativity)
 * 
 * if(st.top() == op) return false; // Wrong for '^'
 * if(getPrecedence(st.top()) == getPrecedence(op)) return false; // Wrong for '^'
 * 
 * ^ is right-associative, meaning A ^ B ^ C = A ^ (B ^ C).
 * So when you see a second ^, the new one should go on stack (not pop the old one). 
 */

#include<iostream>
#include<string>
#include<stack>
using namespace std;

/**
 * helper functions for infixToPostfix(string) : string
 */

bool isOperand(char c){
    int ascii = int(c);

    // A -> Z
    if(ascii >= 65 && ascii <= 90) return true;

    // a -> z
    if(ascii >= 97 && ascii <= 122) return true;

    // 0 -> 9
    if(ascii >= 48 && ascii <= 57) return true;

    return false;
}

int getPrecedence(char op){
    if(op == '^') return 3;
    if(op == '*' || op == '/' || op == '%')  return 2;
    return 1; // for + , -
}

bool canBeInFront(stack<char> &st, char op){
    // ^ passing stack<char> by reference, beacuse making copy in evry pass will be expensive
    
    // base case: what is stack os empty
    if(st.empty()) return true;

    // if the passed argument is '(' , no need to look behind it
    if(op == '(') return true;

    // if at the top of st '(' is present, no need to look behind it
    if(st.top() == '(') return true;

    if(op == ')') return true;
    // the hassale of popping all the elements between '(' and ')' will be done in infixToPostfix(string) : string

    if(st.top() == op) return false;

    if(getPrecedence(st.top()) > getPrecedence(op)) return false;
    if(getPrecedence(st.top()) == getPrecedence(op)) return false;

    return true; // st.top() < op
}

/**
 * function to convert from infix to postfix
 */
string infixToPostfix(string s){
    string ans = "";
    stack<char> opSt;

    for(int i = 0; i < s.length(); i++){
        
        if(isOperand(s[i])){
            ans += s[i];
        }
        else{

            while(!canBeInFront(opSt, s[i])){
                ans += opSt.top();
                opSt.pop();
            }

            opSt.push(s[i]);

            // after adding every operator i will check if isn't ')'
            if(opSt.top() == ')'){
                // popping ')'
                opSt.pop();

                while(opSt.top() != '('){
                    ans += opSt.top();
                    opSt.pop();
                }

                // popping '('
                opSt.pop();
            }
        }        
    }

    // cleaning the stack
    while(!opSt.empty()){
        ans += opSt.top();
        opSt.pop();
    }

    return ans;
}


int main(){
    string exp = "jg";

    

    cout << infixToPostfix(exp);    

}