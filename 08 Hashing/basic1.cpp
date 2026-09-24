#include<iostream>
#include<vector>
using namespace std;

int getHashTableIdx(int key, int size){ return key % size; }

int main(){
    vector<int> nums = {15, 22, 31, 48, 59};

    vector<int> hashTable(10, -1);

    // inserting elements into hashtable
    for(int i = 0; i < nums.size(); i++){
        int idx = getHashTableIdx(nums[i], hashTable.size());
        hashTable[idx] = nums[i];
    }

    // printing all elements
    for(int i = 0; i < hashTable.size(); i++){
        if(hashTable[i] == -1){
            cout << "[" << i << "] -> " << "empty\n"; 
        } else {
            cout << "[" << i << "] -> " << hashTable[i] << "\n";
        }
    }

    // deleting a key given by user
    int target;
    cout << "\nEnter element to delete: ";
    cin >> target;

    int targetId = getHashTableIdx(target, hashTable.size());

    if(hashTable[targetId] == target){
        cout << "Element found. Deleting...\n";
        hashTable[targetId] = -1;
    } else {
        cout << "Element not found in table.\n";
    }

    cout << "\nNew state of hashtable: \n";
    for(int i = 0; i < hashTable.size(); i++){
        if(hashTable[i] == -1){
            cout << "[" << i << "] -> " << "empty\n"; 
        } else {
            cout << "[" << i << "] -> " << hashTable[i] << "\n";
        }
    }
}