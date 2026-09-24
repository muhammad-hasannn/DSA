#include<iostream>
using namespace std;

int binarySearch(int arr[], int target, int start, int end){
    if(start > end) return -1;
        
    int mid = (end-start)/2 + start;

    if(target == arr[mid]) return mid;
    else if(target > arr[mid]) return binarySearch(arr, target, mid+1, end);
    else return binarySearch(arr, target, start, mid-1);    
}

int main(){
    int nums[] = {4, 16, 20, 36, 44, 56};

    int n = sizeof(nums)/sizeof(nums[0]);

    cout << binarySearch(nums, 1, 0, n-1);


}