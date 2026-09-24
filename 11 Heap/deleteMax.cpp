#include<iostream>
#include <utility>
using namespace std;


void deleteMax(int arr[], int n, int& size){
    if(size == 0){
        cout << "Heap Underflow.\n";
        return;
    }

    swap(arr[1], arr[size]);
    size--;

    int curr = 1; // to be adjusted
    int left = 2*curr, right = (2*curr)+1;

    /**
     * ne need to check if the swaped element is actually smaller,
     * it is confirmed as it is max heap
     */
    
    while(left <= size || right <= size){

        // if both children are valid
        if(left <= size && right <= size){

            int larger = (arr[left] > arr[right]) ? left : right;

            if(arr[larger] > arr[curr]){
                swap(arr[left], arr[curr]);
                curr = larger;
            }            
            else return;
        }
        else if(left <= size && arr[left] > arr[curr]){
            swap(arr[left], arr[curr]);
            curr = left;
        }
        else if(right <= size && arr[right] > arr[curr]){
            swap(arr[right], arr[curr]);
            curr = right;
        }
        else return;

        left = 2*curr; right = (2*curr)+1;
    }
}

int main(){
    int heap[10] = {-1, 50, 45, 35, 33, 16, 25, 34, 12, 10};
    int size = 9;

    
    cout << "Before Deletion: ";
    for(int i = 1; i <= size; i++) cout << heap[i] << " ";

    
    deleteMax(heap, 10, size);
    cout << "\nAfter Deletion: ";
    for(int i = 1; i <= size; i++) cout << heap[i] << " ";

}