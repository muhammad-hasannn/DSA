#include<iostream>
using namespace std;

void bubble(int arr[], int n){

    for(int i = 0; i < n-1; i++){
        cout << "\nOuter loop's iteration "<<i<<": \n";

        for(int j = 0; j < n-i-1; j++){
            cout << "\tAfter inner loop's iteration "<<j<<": ";

            if(arr[j] > arr[j+1]) swap(arr[j], arr[j+1]);

            for(int k = 0; k < n; k++) cout << arr[k] << " ";
            cout << "\n";
        }
    }
}

int main(){
    int nums[6] = {25,15,10,2,17,1};

    bubble(nums, 6);

    
}