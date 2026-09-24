#include<iostream>
#include<vector>
using namespace std;

// this is returning index for element in hash table
int myHash(int key, int n){
    return key % n;
}

int main(){
    vector<int> nums = {24, 19, 32, 44, 55, 7};
    
    vector<int> hashTable(7, -1); // hash table of size 7

    // 1. inserting keys into hash table
    for(int i = 0; i < nums.size(); i++){
        int idx = myHash(nums[i], hashTable.size());
        hashTable[idx] = nums[i];
    }

    // 2. printing the final table showing which key is at which index
    for(int i = 0; i < hashTable.size(); i++){
        cout << "[" << i << "] -> " << hashTable[i] << "\n";
    }

    // 3. searching for a given key and returns its index
    int target;
    cout << "\nEnter element to find: ";
    cin >> target;

    int targetId = myHash(target, hashTable.size());
    if(hashTable[targetId] == target) {
        cout << "Element " << target << " found at index " << targetId << ".\n";
    } else {
        cout << "Element not found in hashtable.\n";
    }

}