#include<iostream>
#include<string>
#include<stack>
using namespace std;


int evaluate(string s){
    stack<int> st;

    for(int i = 0; i < s.length(); i++){
        if(s[i] >= '0' && s[i] <= '9'){ // char underneath stores ascii values
            st.push(s[i]-'0'); // 48 - 48
        }
        else{
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            if(s[i] == '+') st.push(a+b);
            else if(s[i] == '-') st.push(a-b);
            else if(s[i] == '*') st.push(a*b);
            else if(s[i] == '/') st.push(b/a);
        }
    }

    return st.top();
}

int main(){
    string postfix = "512+4*+3-";


    cout << evaluate(postfix);


}