#include<iostream>
#include<vector>
using namespace std;

int myHash(int key, int size){
    return key % size;
}

int probe(int key, int i, int size){
    return (myHash(key, size)+i) % size;
}

int main(){
    vector<int> nums = {43, 135, 72, 23, 99, 19, 82};
    
    vector<int> hashTable(10, -1);

    // inserting into table
    for(int i = 0; i < nums.size(); i++){
        int idx = myHash(nums[i], hashTable.size());

        // collision occured
        if(hashTable[idx] != -1){
            
            int j = 1;
            while(true){
                idx = probe(nums[i], j, hashTable.size());

                if(hashTable[idx] == -1){ // empty place found
                    hashTable[idx] = nums[i];
                    break;
                }

                j++;
                if(j == hashTable.size()){
                    cout << "Empty place not found.\n";
                    break;
                }
            }
        }
        else {
            hashTable[idx] = nums[i];
        }
    }

    // printing
    for(int i = 0; i < hashTable.size(); i++){
        if(hashTable[i] == -1){
            cout << "[" << i << "] -> " << "empty.\n";
        } else cout << "[" << i << "] -> " << hashTable[i] << "\n";
    }

    // searching
    int target = 0;
    cout << "\nEnter a number to find: ";
    cin >> target;

    int targetIdx = myHash(target, hashTable.size());
    if(hashTable[targetIdx] != target){
        int j = 1;
        while(true){
            targetIdx = probe(target, j, hashTable.size());

            if(hashTable[targetIdx] == target){
                cout << "[" << targetIdx << "] -> " << target << ".\n";
                break;
            }

            j++;
            if(j == hashTable.size()){
                cout << "Value doesn't exists.\n";
                break;
            }
        }
    } else cout << "[" << targetIdx << "] -> " << target << ".\n";

}