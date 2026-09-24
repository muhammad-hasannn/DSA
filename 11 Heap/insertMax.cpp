// following 1 based indexing

#include<iostream>
using namespace std;

void insert(int arr[], int n, int& size, int val){
    
    if(size >= n-1){ // n-1 because the usable space is from 1
        cout << "Heap overflow.\n";
        return;
    }

    size++;
    int id = size;
    arr[id] = val; // placing the value

    // comparing with parent
    while(id > 1){
        int parent = id/2;

        if(arr[parent] < arr[id]){
            swap(arr[parent], arr[id]);
            id = parent;
        }
        else return;
    }
}

int main(){
    int heap[50];
    heap[0] = -1; // placing dummy value
    int size = 0;

    insert(heap, 50, size, 10);
    insert(heap, 50, size, 90);
    insert(heap, 50, size, 3);
    insert(heap, 50, size, 56);
    insert(heap, 50, size, 23);

    // printing
    for(int i = 1; i <= size; i++){
        cout << heap[i] << " ";
    }


}