#include<iostream>
using namespace std;

class DequeUsingArrays{
private:
    int* arr;
    int f, r, n, currSize;

public:
    DequeUsingArrays(int n){
        arr = new int[n];
        this->n = n;
        f = r = -1;
        currSize = 0;
    }

    bool isEmpty(){ return currSize == 0; }
    bool isFull(){ return currSize == n; }

    void pushF(int val){
        if(isFull()){
            cout << "Double ended queue is full.\n";
            return;
        }

        if(isEmpty()){
            f = r = 0;
            arr[f] = val;
            currSize++;
        }
        else{
            f = (f-1+n)%n;
            arr[f] = val;
            currSize++;
        }
    }

    void pushR(int val){
        if(isFull()){
            cout << "Double ended queue is full.\n";
            return;
        }

        if(isEmpty()){
            f = r = 0;
            arr[r] = val;
            currSize++;
        }
        else{
            r = (r+1)%n;
            arr[r] = val;
            currSize++;
        }
    }

    void popF(){
        if(isEmpty()){
            cout << "Double eneded queue is empty.\n";
            return;
        }
        f = (f+1)%n;
        currSize--;
    }

    void popR(){
        if(isEmpty()){
            cout << "Double eneded queue is empty.\n";
            return;
        }
        r = (r-1+n)%n;
        currSize--;
    }

    void display(){
        if(isEmpty()){
            cout << "Double eneded queue is empty.\n";
            return;
        }

        int i = f;
        for(int count = 0; count < currSize; count++){
            cout << arr[i] << " ";
            i = (i+1)%n;
        }
        cout << "\n";
    }

};

int main(){
    


}