#include<iostream>
#include <utility>
using namespace std;

void heapSort(int arr[], int heap[], int n){
    
    /* Creating Heap */
    int count = 0;
    for(int i = 0; i < n; i++){
        int id = count;
        heap[id] = arr[i]; // placing element

        // comparing with parent
        while(id > 0){
            int parent = (id-1)/2;

            if(heap[parent] < heap[id]){
                swap(heap[parent], heap[id]);
                id = parent;
            }
            else break;
        }
        count++;
    }

    /* Deleting Elements */
    int size = n-1;
    for(int i = 0; i < n; i++){
        swap(heap[0], heap[size]); // swaping 1st with last
        size--;

        int curr = 0; // to be adjusted
        int left = (2*curr)+1, right = (2*curr)+2;

        while(left <= size || right <= size){
            
            if(left <= size && right <= size){
                int larger = (heap[left] > heap[right]) ? left : right;
                if(heap[larger] > heap[curr]){
                    swap(heap[larger], heap[curr]);
                    curr = larger;
                }
                else break;
            }
            else if(left <= size && heap[left] > heap[curr]){
                swap(heap[left], heap[curr]);
                curr = left;
            }
            else if(right <= size && heap[right] > heap[curr]){
                swap(heap[right], heap[curr]);
                curr = right;
            }
            else break;

            left = (2*curr)+1; right = (2*curr)+2;
        }
    }
}

int main(){
    int nums[6] = {9,6,1,5,7,2};
    int sorted[6];

    cout << "Before sorting: ";
    for(int i =0; i < 6; i++) cout << nums[i] << " ";

    heapSort(nums, sorted, 6);

    cout << "\nAfter sorting: ";
    for(int i = 0; i < 6; i++) cout << sorted[i] << " ";


}