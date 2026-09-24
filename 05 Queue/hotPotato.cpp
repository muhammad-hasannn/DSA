#include<iostream>
#include<vector>
using namespace std;

class HotPotatoQueue{
private:
    vector<int> arr;
    int f = -1, r = -1;

public:
    void enqueue(int val){
        if(f == -1) f++;
        
        arr.push_back(val);
        r++;
    }

    void dequeue(){
        if(f == -1 || f > r) cout << "Queue is empty.\n";
        else f++;
    }

    int front(){
        if(f == -1 || f > r) throw underflow_error("Queue is empty.\n");
        return arr[f];
    }

    int size(){
        if(f == -1 || f > r) return 0;

        int count = 0;
        for(int i = f; i <= r; i++) count++;

        return count;
    }
};

int hotPotatoSimulation(int n, int k){
    HotPotatoQueue line;

    // first of all filling the queue 
    for(int i = 1; i <= n; i++) line.enqueue(i);

    while(line.size() != 1){

        for(int pass = 1; pass < k; pass++){ // when pass will be equal to k, i'll just dequeue
            line.enqueue(line.front());
            line.dequeue();
        }
        line.dequeue();
    }

    return line.front();
}



int main(){

    cout << hotPotatoSimulation(1, 3);


}
