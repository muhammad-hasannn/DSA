#include<iostream>
using namespace std;

void bubble(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

/**
 * OPTIMIZED:
 * we know that if in any iteration no swaping is performed 
 * means that array is already sorted
 */

void bubbleOptimized(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        bool swaped = false;

        for(int j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);

                swaped = true;
            }
        }

        if(!swaped) break;
    }
}


int main(){

}