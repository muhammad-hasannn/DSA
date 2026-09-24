#include<iostream>
using namespace std;

/**
 * simple one shift
 */
void rotate(int arr[], int n){
    
    int forLast = arr[0]; // saving element for last index

    for(int i = 0; i < n-1; i++)
        arr[i] = arr[i+1];
    arr[n-1] = forLast;
}

/**
 * custom shifts
 */

void customRotate(int arr[], int n, int shifts){
    if(shifts == n) return;
    if(shifts == 0) return;

    // filtering shifts
    if(shifts > n){
        while(shifts >= n)
            shifts -= n;
    }

    // saving elments for last
    int last[shifts];
    for(int i = 0; i < shifts; i++)
        last[i] = arr[i];

    // shifting
    for(int i = 0; i < n-shifts; i++)
        arr[i] = arr[i+shifts];

    // pasting saved last elements
    for(int i = n-shifts, j = 0; i < n; i++, j++)
        arr[i] = last[j];
    
}

int main(){
    int nums[5] = {5,1,5,7,8};

    for(int i = 0; i < 5; i++) cout << nums[i] << " ";
    cout << "\n";

    customRotate(nums, 5, 11);

    for(int i = 0; i < 5; i++) cout << nums[i] << " ";
    cout << "\n";
}