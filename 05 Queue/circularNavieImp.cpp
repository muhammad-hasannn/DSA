#include<iostream>
using namespace std;

class NavieCircularQueue{
private:
    static const int n = 5;
    int arr[n];
    int f = -1, r = -1;
    int currSize = 0;

public:
    bool isFull(){
        /** r+1 == f
         * | 5 | 6 | 7 |
         *  ^r  ^f
         */
        // return (f == 0 && r == n-1) || r+1 == f;
        return currSize == n;
    }

    bool isEmpty(){
        return currSize == 0; // will be complicated if i check every possibility of f and r
    }

    void enqueue(int val){
        if(isFull()){
            cout << "Queue is full!\n";
            return;
        }

        /**
         * |   |   | 8 | 6 |
         *           ^f  ^r
         */
        if(r == n-1 && f != 0){
            r = 0;
            arr[r] = val;
            currSize++;
            return;
        }

        /**
         * | 9 | 6 |   |   | 4 | 7 |
         *       ^r          ^f
         */
        if(r < f){
            arr[++r] = val;
            currSize++;
            return;
        }

        if(f == -1){
            f = 0;
            arr[++r] = val;
            currSize++;
            return;
        }

        // as normally in linear queue
        arr[++r] = val;
        currSize++;
        return;
    }

    void dequeue(){
        if(isEmpty()){
            cout << "Queue is empty!\n";
            return;
        }

        // means queue is circulred
        if(f == n-1 && r < f){
            f = 0;
            currSize--;
        }
        else if(f == r){
            f = r = -1;
            currSize--;
        }
        else{
            f++;
            currSize--;
        }
    }

    void display(){
        if(isEmpty()){
            cout << "Queue is empty!\n";
            return;
        }

        int i = f;
        do{
            cout << arr[i++] << " ";
            
            if(f > r){
                if(i == n) i = 0; // applicable only when we have a circled array
            }

        }while(i != r+1);
    }
};

int main(){

    NavieCircularQueue q;

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);   // queue full

    q.dequeue();
    q.dequeue();
    q.dequeue();    // space created

    
    q.enqueue(6);
    q.enqueue(7);
    q.enqueue(8);   // wrap around should happen

    q.display();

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

    q.display();

}