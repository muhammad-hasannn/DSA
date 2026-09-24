#include<iostream>
using namespace std;

/**
 * 5 | 2 4 6 1 3 considering the first element(5) as sorted
 * 2 5 | 4 6 1 3
 * 2 4 5 | 6 1 3
 * 1 2 4 5 | 6 3
 *           ^ take this, and place it at correct position in sorted array
 * 1 2 3 4 5 6 |
 */

void insertion(int arr[], int n){

    for(int i = 1; i < n; i++){
        int curr = arr[i]; // we have to find correct place for this element

        int pre = i-1; // this is the index after which we will place our curr element

        // now we'll traverse in backwards through the sorted array
        // & update pre, so that we can place curr after it...

        while(pre >= 0 && arr[pre] > curr){

           // 2 4 5 6 | 1 3
           //    pre^   
           
           arr[pre+1] = arr[pre];

           // 2 4 5 6 | 6 3
           //    pre^   

           pre--;

           // 2 4 5 6 | 6 3
           //  pre^
        }

        arr[pre+1] = curr;
    }
}

int main(){
    


}