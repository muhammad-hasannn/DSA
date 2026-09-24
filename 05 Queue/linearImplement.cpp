#include<iostream>
#include<exception>
using namespace std;

class LinearQueue{
private:
    int *arr;
    int n;
    int f, r;

public:
    LinearQueue(int n){
        arr = new int[n];
        this->n = n;
        f = r = -1;
    }

    void enqueue(int val){
        if(r == n-1){
            cout << "Overflow\n";
            return;
        }

        if(f == -1 && r == -1){ // adding element for the first time...
            f = 0;
            arr[++r] = val;
        }
        else arr[++r] = val;

        return;
    }

    void dequeue(){
        /**
         *     |  |  |  |
         * f^^r
         */
        if(f == -1){
            cout << "Underflow\n";
            return;
        }

        /**
         * | x |   |   |
         *   ^r  ^f
         */
        if(f > r){
            cout << "Underflow\n";
            return;
        }
        f++;
        return;
    }

    int front(){
        if(f == -1 || f > r){
            throw underflow_error("Empty Queue.");
        }
        return arr[f];
    }

    void display(){
        if(f == -1 || f > r){
            cout << "Empty Queue.\n";
            return;
        }

        for(int i = f; i <= r; i++) cout << arr[i] << " ";
        cout << "\n";

        return;
    }

    bool isEmpty(){
        return f == -1 || f > r;
    }

    bool isFull(){
        return r == n-1;
    }
};

int main(){
    // Queue q = Queue(5); // also correct
    LinearQueue q(5);

    // q.front(); // you can also do this...
    // also can handle this exception
    try{
        cout << q.front();
    }
    catch(underflow_error& e){
        cout << "We got an exception for you: " << e.what() << "\n";
    }
    


}