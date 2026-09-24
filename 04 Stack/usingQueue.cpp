#include<iostream>
#include<queue>
using namespace std;

class StackUsingQueue{
private:
    queue<int> q1, q2;

public:
    void push(int val){
        
        // q1 -> q2
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(val);

        // q2 -> q1
        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }

    void pop(){
        if(q1.empty()){
            cout << "Khali hai\n";
            return;
        }
        q1.pop();
    }

    int seeTop(){
        if(q1.empty()) return -1;
        return q1.front(); 
    }

    bool isEmpty(){ return q1.empty(); }

};


int main(){
    StackUsingQueue s;

    // Test push
    cout << "Pushing 10, 20, 30...\n";
    s.push(10);
    s.push(20);
    s.push(30);

    // Test top
    cout << "Top: " << s.seeTop() << "\n"; // expected: 30

    // Test pop
    s.pop();
    cout << "After pop, Top: " << s.seeTop() << "\n"; // expected: 20

    // Test isEmpty / isFull
    cout << "Is empty? " << (s.isEmpty() ? "Yes" : "No") << "\n"; // No

    // Test overflow
    cout << "\nFilling stack...\n";
    for (int i = 0; i < 10; i++) s.push(i); // should print "Stack is full" at some point

        
    // Pop till empty
    StackUsingQueue s3;
    s3.push(5);
    s3.pop();
    s3.pop(); // should print "Stack is empty."

    return 0;


}