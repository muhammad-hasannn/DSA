#include<iostream>
using namespace std;

class SimpleCircularQueue{
private:
    static const int n = 5;
    int arr[n];
    int f = -1, r = -1, currSize = 0;

public:
    void enqueue(int val){
        if(currSize == n){
            cout << "Queue is full.\n";
            return;
        }

        if(currSize == 0){
            f = r = 0;
            arr[r] = val;
            currSize++;
            return;
        }

        r = (r+1)%n;
        arr[r] = val;
        currSize++;
    }

    void dequeue(){
        if(currSize == 0){
            cout << "Queue is empty.\n";
            return;
        }

        /**
         * INCASE: |  |  | 4 | 2 | 5 |
         * if you arre thinking that we are placing f at 0th index even if there is no element(queue is not circled)
         * so no problem we are doing all operations after checking currSize
         */
        f = (f+1)%n;
        currSize--;
    }

    void display(){
        if(currSize == 0){
            cout << "Queue is empty.\n";
            return;
        }

        /*Queue is not circled*/
        if(f <= r){
            for(int i = f; i <= r; i++) cout << arr[i] << " ";
            cout << "\n";
        }

        /*Queue is circled*/
        else{
            int i = f;
            do{
                cout << arr[i] << " ";
                i = (i+1)%n;
            }while(i != r+1);
            cout << "\n";
        }
    }
};


int main(){



}