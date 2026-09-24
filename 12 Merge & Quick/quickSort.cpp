#include<iostream>
using namespace std;

int partition(int arr[], int st, int end){
    int pivot = arr[st];
    int i = st+1, j = end;

    while(i < j){

        // making i to find it's type of element
        while(arr[i] <= pivot)
            i++;

        while(arr[j] > pivot)
            j--;
        
        if(i < j){ // didn't cross each other while finding there type of element
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[st], arr[j]);

    return j;
}

void quickSort(int arr[], int st, int end){
    if(st < end){
        int pivIndex = partition(arr, st, end);

        quickSort(arr, st, pivIndex-1); // left
        quickSort(arr, pivIndex+1, end); // right
    }
}

int main(){
    int arr[4] = {38, 27, 43, 10};
    

    quickSort(arr, 0, 3);

    for (int i = 0; i < 4; i++) cout << arr[i] << " ";
    
}