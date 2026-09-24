#include<iostream>
using namespace std;

void heapifyValue(int arr[], int n, int valIndex){
    int largest = valIndex; // considering rn it as largest
    int left = (2*valIndex)+1, right = (2*valIndex)+2;

    if(left < n && arr[left] > arr[largest])
        largest = left;

    if(right < n && arr[right] > arr[largest])
        largest = right;

    if(largest != valIndex){ // means we found larger value in any child
        swap(arr[largest], arr[valIndex]);
        heapifyValue(arr, n, largest); // largest is pointing to right or left
    }
}

void buildHeap(int arr[], int n){
    int lastParent = (n/2)-1;
    
    for(int i = lastParent; i >= 0; i--){
        heapifyValue(arr, n, i);
    }
}


int main(){
    int nums[7] = {15, 5, 20, 1, 17, 10, 30};

    cout << "Original: ";
    for(int i = 0; i < 7; i++) cout << nums[i] << " ";

    buildHeap(nums, 7);

    cout << "\nHeapified: ";
    for(int i = 0; i < 7; i++) cout << nums[i] << " ";

}