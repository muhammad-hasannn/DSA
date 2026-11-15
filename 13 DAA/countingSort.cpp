#include<iostream>
#include<vector>
using namespace std;

/**
 * IMPROVEMENT: you can remove the extra array for sorted
 * just use a.clear() and and then push_back() in a in while loop
 * or you can also maintain an extra variable idx...
 * 
 */

vector<int> counting(vector<int> a, int k){
    vector<int> count(k+1, 0);

    // counting frequency
    for(int i = 0; i < a.size(); i++){
        count[a[i]]++;
    }

    vector<int> ans;

    // constructing sorted array
    for(int i = 0; i < count.size(); i++){
        while(count[i] != 0){
            ans.push_back(i);
            count[i]--;
        }
    }    
    return ans;
}

int main(){
    vector<int> arr = {2, 1, 1, 0, 2, 5, 4, 0, 2, 8, 7, 7, 9, 2, 0, 1, 9};

    vector<int> sorted = counting(arr, 9);

    for(int i = 0; i < sorted.size(); i++) cout << sorted[i] << " ";

    
}