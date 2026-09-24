#include<iostream>
#include<stack>
using namespace std;

class QueueUsingStack1{
private:
    stack<int> s1, s2;

public:
    void enqueue(int val){
        // first, shifting all elements from s1 to s2
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        s1.push(val);

        // s2 -> s1
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }        
    }    

    void dequeue(){
        if(s1.empty()) return;
        s1.pop();
    }

    int front(){
        if(s1.empty()) return -1;
        return s1.top();
    }
};


int main(){

    cout << "Bilkil first pap0a\n";
    QueueUsingStack1 q;

    cout << "1";

    
    q.enqueue(1);

    cout << "2\n";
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