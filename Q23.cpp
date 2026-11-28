#include <bits/stdc++.h>
using namespace std;

int smallest_subarray_sum(vector<int>&nums,int n){
   
    int result = INT_MAX;
    for(int i = 0;i<n;i++){
         int curr_sum  = 0;
        for(int j = i;j<n;j++){
            curr_sum += nums[j];
            result = min(result,curr_sum);
        }
    }
    return result;
}
int main() {
    int n;
    cout<<"Enter Size :";
    cin>>n;
    vector<int>nums(n,0);
    for(int i = 0;i<n;i++){
        cin>>nums[i];
    }
    cout<<smallest_subarray_sum(nums,n);

    

    return 0;
}