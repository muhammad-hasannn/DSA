#include<iostream>
using namespace std;

void heapifyValue(int arr[], int n, int valueIndex){
    int largest = valueIndex;
    int left = (2*valueIndex)+1, right = (2*valueIndex)+2;

    if(left < n && arr[left] > arr[largest]) largest = left;
    if(right < n && arr[right] > arr[largest]) largest = right;

    if(largest != valueIndex){
        swap(arr[largest], arr[valueIndex]);
        heapifyValue(arr, n, largest);
    }
}

void buildHeap(int arr[], int n){
    int lastParent = (n/2)-1;

    for(int i = lastParent; i >= 0; i--) heapifyValue(arr, n, i);
}

void heapSort(int arr[], int n){
    // 1. Building the heap
    buildHeap(arr, n);

    // 2. Deleting the values
    for(int i = n-1; i > 0; i--){ // i = n-1 becuase in deletion we have to reduce size from end
        swap(arr[0], arr[i]);
        
        heapifyValue(arr, i, 0);
    }
}

int main(){
    int nums[6] = {9,6,1,5,7,2};
    
    cout << "Before sorting: ";
    for(int i =0; i < 6; i++) cout << nums[i] << " ";

    heapSort(nums, 6);

    cout << "\nAfter sorting: ";
    for(int i = 0; i < 6; i++) cout << nums[i] << " ";

}