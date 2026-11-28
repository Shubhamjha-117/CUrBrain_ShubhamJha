#include <bits/stdc++.h>
using namespace std;
int shortest_subarray_sum(vector<int>&nums,int n,int target){
    cout<<"Enter Target :";
    cin>>target;
    int count = INT_MAX;
    for(int i = 0;i<n;i++){
         int curr_sum  = 0;
        for(int j = i;j<n;j++){
            curr_sum += nums[j];
            if(curr_sum >= target){
                count = min(count,j-i+1);
                break;
            }
        }
    }
    return count == INT_MAX ? 0 : count;
}
int main() {
    int n,target;
    cout<<"Enter Size :";
    cin>>n;
    vector<int>nums(n,0);
    for(int i = 0;i<n;i++){
        cin>>nums[i];
    }
    cout<<shortest_subarray_sum(nums,n,target);

    

    return 0;

    

    return 0;
}