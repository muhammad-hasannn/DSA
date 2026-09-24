#include<iostream>
using namespace std;

/**
 * In selection sort, we select the index with smallest element from the unsorted array,
 * and we swap it with first element of unsorted array
 */

void selection(int arr[], int n){

    for(int i = 0; i < n-1; i++){
        int smallestId = i; // asuming that the index with smallest element is at the start of unsorted array

        for(int j = i+1; j < n; j++){ // looking ahead for the index with smallest element in the unsorted array

            if(arr[smallestId] > arr[j]){
                smallestId = j; 
            }
        }

        swap(arr[i], arr[smallestId]); // simply swaping
    }
}


int main(){
    


}