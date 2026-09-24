#include<iostream>
#include <utility>
using namespace std;

void heapify(int arr[], int n){
    int lastParent = (n/2)-1;

    for(int i = lastParent; i >= 0; i--){
        int curr = i;
        int left = (2*curr)+1, right = (2*curr)+2;

        while(left < n || right < n){
            if(left < n && right < n){
                int larger = (arr[left] > arr[right]) ? left : right;
                if(arr[larger] > arr[curr]){
                    swap(arr[larger], arr[curr]);
                    curr = larger;
                }
                else break;
            }
            else if(left < n && arr[left] > arr[curr]){
                swap(arr[left], arr[curr]);
                curr = left;
            }
            else if(right < n && arr[right] > arr[curr]){
                swap(arr[right], arr[curr]);
                curr = right;
            }
            else break;

            left = (2*curr)+1; right = (2*curr)+2;
        }
    }
}

void heapifySort(int arr[], int n){
    heapify(arr, n);

    /* Deleting process */
    int size = n-1;
    for(int i = 0; i < n; i++){
        swap(arr[0], arr[size]);
        size--;

        // heapifying the updated (short) array
        heapify(arr, size);
    }
}


int main(){
    int nums[6] = {9,6,1,5,7,2};
    
    cout << "Before sorting: ";
    for(int i =0; i < 6; i++) cout << nums[i] << " ";

    heapifySort(nums, 6);

    cout << "\nAfter sorting: ";
    for(int i = 0; i < 6; i++) cout << nums[i] << " ";

}