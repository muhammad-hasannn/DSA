#include<iostream>
#include<stack>
using namespace std;

class QueueUsingStack2{
private:
    stack<int> s1, s2;

public:
    void enqueue(int val){ s1.push(val); }

    void dequeue(){
        if(s1.empty() && s2.empty()) return;
        
        if(!s2.empty()){
            s2.pop();
            return;
        }

        // all the elements will get trnsfer into s2 in queued manner
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        s2.pop();
    }

    int front(){
        if(s1.empty() && s2.empty()) return -1;
        
        if(!s2.empty()){ return s2.top(); }

        // all the elements will get trnsfer into s2 in queued manner
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        return s2.top();
    }


};


int main(){

    cout << "Bilkil first pap0a\n";
    QueueUsingStack2 q;

    cout << "1";

    
    q.enqueue(1);

    cout << "\n2\n";
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);   // queue full

    cout << "firstpapa\n";


    
    cout << q.front();

    cout << "\npapa1\n";


    q.dequeue();
    q.dequeue();
    q.dequeue();    // space created

    
    q.enqueue(6);
    q.enqueue(7);
    q.enqueue(8);   // wrap around should happen

    // q.display();

    q.dequeue();
    q.dequeue();

    q.enqueue(9);
    q.enqueue(10);

    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();    // queue should become empty

    q.enqueue(11);
    q.enqueue(12);
    q.enqueue(13);

    cout << "papa\n";


    cout << q.front();

    // q.display();

    cout << "\nlast papa\n";

    

}