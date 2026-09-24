#include<iostream>
using namespace std;

int binarySearch(int arr[], int n, int target){
    int begin = 0, end = n-1;

    while(begin <= end){
        int mid = (begin+end)/2;

        if(arr[mid] == target) return mid;
        else if(target > arr[mid]) begin = mid+1;
        else end = mid-1;
    }

    return -1;
}

int main(){

    int nums[6] = {3,4,7,12,13,17};

    cout << binarySearch(nums, 6, 1);   


}