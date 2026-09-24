#include<iostream>
#include<vector>
using namespace std;

void merge(int arr[], int st, int mid, int end){
    int i = st; // pointer for left array
    int j = mid+1; // pointer for right array
    vector<int> temp;

    while(i <= mid && j <= end){
        if(arr[i] < arr[j]){
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    // emptying the remaining elements
    while(i <= mid){
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= end){
        temp.push_back(arr[j]);
        j++;
    }


    // now copying the elements in original array
    for(int a = st; a <= end; a++){
        arr[a] = temp[a-st];
    }
    /**
     * reason for a - st
     * 
     * suppose st = 4 , end = 9 , mid = 6
     * 
     * arr[a = 4] = temp[a-st = 0]
     */
}

void mergeSort(int arr[], int st, int end){
    if(st < end){ // means array is valid
        int mid = st + ((end-st)/2);

        mergeSort(arr, st, mid);
        mergeSort(arr, mid+1, end);

        merge(arr, st, mid, end);
    }
}

int main(){
    int arr[4] = {38, 27, 43, 10};
    int n = 4;

    mergeSort(arr, 0, 4);

    for (int i = 0; i < 4; i++) cout << arr[i] << " ";
    
}