#include<iostream>
#include <utility>
using namespace std;

void heapifyEntireArray(int arr[], int n){
    int lastParent = (n/2)-1;

    for(int i = lastParent; i >= 0; i--){
        int curr = i;
        int left = (2*curr)+1, right = (2*curr)+2;

        while(left <= n-1 || right <= n-1){
            if(left <= n-1 && right <= n-1){
                int larger =( arr[left] > arr[right]) ? left : right;

                if(arr[larger] > arr[curr]){
                    swap(arr[larger], arr[curr]);
                    curr = larger;
                }
                else break;
            }
            else if(left <= n-1 && arr[left] > arr[curr]){
                swap(arr[left], arr[curr]);
                curr = left;
            }
            else if(right <= n-1 && arr[right] > arr[curr]){
                swap(arr[right], arr[curr]);
                curr = right;
            }
            else break;
            left = (2*curr)+1; right = (2*curr)+2;
        }
    }
}



int main(){
    int nums[7] = {15, 5, 20, 1, 17, 10, 30};

    cout << "Original: ";
    for(int i = 0; i < 7; i++) cout << nums[i] << " ";

    heapifyEntireArray(nums, 7);

    cout << "\nHeapified: ";
    for(int i = 0; i < 7; i++) cout << nums[i] << " ";

}