#include<iostream>
using namespace std;

int binarySearch(int arr[], int n, int target){
    int begin = 0, end = n-1;
    int mid = (end-begin)/2 + begin;

    while(begin <= end && target != arr[mid]){
        if(target > arr[mid]) begin = mid+1;
        else end = mid-1;

        mid = (end-begin)/2 + begin;
    }

    if(begin <= end) return mid;
    return -1;
}


int main(){

    int nums[] = {4, 16, 20, 36, 44, 56};
    
    int n = sizeof(nums)/sizeof(nums[0]);

    cout << binarySearch(nums, n, 16);    


}