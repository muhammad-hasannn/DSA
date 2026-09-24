#include<iostream>
#include<vector>
using namespace std;

int myHash(int key, int size){ return key % size; }
int probe(int key, int size, int i) {
    return (myHash(key, size)+(i*i)) % size;
}

int main(){
    vector<int> nums = {31, 19, 2, 5, 13, 25, 24, 21, 9};
    vector<int> hashTable(11, -1);
    
    int filledSlots = 0;
    for(int i = 0; i < nums.size(); i++){
        float loadfactor = float(filledSlots)/hashTable.size();

        if(loadfactor > 0.5){
            cout << "\nWarning: Load factor exceeded 0.5, table is getting full!\n";
        }

        cout << "Inserting " << nums[i] << "... ";

        int idx = myHash(nums[i], hashTable.size());
        if(hashTable[idx] != -1){
            int j = 1;

            while(true){
                idx = probe(nums[i], hashTable.size(), j);

                if(hashTable[idx] == -1){
                    hashTable[idx] = nums[i];
                    filledSlots++;
                    cout << "OK (load factor: " << float(filledSlots)/hashTable.size() << ")\n";
                    break;
                }

                j++;
                if(j == hashTable.size()){
                    cout << "Table is full.\n";
                    break;
                }
            }

        } else {
            hashTable[idx] = nums[i];
            filledSlots++;
            cout << "OK (load factor: " << float(filledSlots)/hashTable.size() << ")\n";
        }
    }
    cout << "\nFinal load factor: " << float(filledSlots)/hashTable.size() << "\n";

    cout << "\nFinal Hash Table:\n";

    for(int i = 0; i < hashTable.size(); i++){

        if(hashTable[i] == -1)
            cout << "[" << i << "] -> empty\n";
        else
            cout << "[" << i << "] -> " << hashTable[i] << "\n";
    }

}