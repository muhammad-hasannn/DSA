#include<iostream>
#include<vector>
using namespace std;

int lowerBound(vector<int> nums, int x){
    int low = 0, high = nums.size()-1;
    int ans = nums.size(); // last hypothetical index 

    while(low <= high){
        int mid = (high-low)/2 + low;

        if(nums[mid] >= x){
            ans = mid;
            high = mid-1;
        }
        else low = mid+1;
    }

    return ans;
}

int main(){
    vector<int> nums = {1,2,3,3,7,8,9,9,9,11};

    int ans = lowerBound(nums, 13);

    if(ans == nums.size()){
        cout << "The lower bound value for doesn't exist in the array.\n";
    }
    else{
        cout << "The lower bound's index is: " << ans << "\n";
    }


}