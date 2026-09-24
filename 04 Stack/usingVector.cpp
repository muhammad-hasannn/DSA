#include<iostream>
#include<vector>
using namespace std;

class Stack{
private:
    vector<int> nums;

public:
    void push(int val){
        nums.push_back(val);
    }

    void pop(){
        if(nums.empty()){
            cout << "Stack is empty.\n";
            return;
        }
        nums.pop_back();
    }

    int top(){
        return nums[nums.size()-1];
    }

};

int main(){

    Stack s;

    cout << s.top()*2 << "\n";
    


}