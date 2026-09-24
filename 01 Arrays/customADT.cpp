#include<iostream>
using namespace std;

class myArray{
private:
    int size = 10; 
    int arr[10];
    int used;

public:
    // constructor
    myArray(){
        used = 0;
    }

    // it inserts element at the end(if space is available)
    void pushBack(int num){
        if(used >= size) return;
        arr[used++] = num;
    }

    // inserts values at the passed index(if space is available)
    void insert(int id, int val){
        if(used == size) return;
        if(id < 0 || id >= size-1) return;

        for(int i = 9; i > id; i--) arr[i] = arr[i-1];

        arr[id] = val;
        used++;

        return;
    }

    void deleteVal(int id){
        if(id < 0 || id > size-1) return;

        for(int i = id; i < used-1; i++) arr[i] = arr[i+1];
        
        arr[used-1] = 0;
        used--;

        return;
    }

    int search(int val){
        for(int i = 0; i < used; i++){
            if(arr[i] == val) return i;
        }
        return -1;
    }

    int findMin(){
        int minId = 0;
        for(int i = 0; i < used; i++){
            if(arr[i] < arr[minId]) minId = i;
        }
        return arr[minId];
    }

    int findMax(){
        int maxId = 0;
        for(int i = 0; i < used; i++){
            if(arr[i] > arr[maxId]) maxId = i;
        }
        return arr[maxId];
    }

    void display(){
        for(int i = 0; i < used; i++) cout << arr[i] << " ";
        cout << "\n";
    }

    bool isEmpty(){
        return used == 0;
    }

    bool isFull(){
        return used == size;
    }

};

// just ask any LLM to write main function to this data type.