#include <bits/stdc++.h>
using namespace std;
pair<int,int> closest_temp_pair(vector<int>&nums,int target){
    int left = 0;
    int right = nums.size()-1;
    int min_diff = INT_MAX;
    pair<int,int> best_pair = {nums[left],nums[right]};
    while(left < right){
        int curr_sum = nums[left] + nums[right];
        int diff = abs(curr_sum - target);
        if(diff < min_diff){
            min_diff = diff;
            best_pair = {nums[left],nums[right]};
        }
        if(curr_sum == target){
            return {nums[left],nums[right]};
        }
        else if(curr_sum < target){
            left++;
        }
        else{
            right--;
        }
    }
    return best_pair;
}

int main() {
    int n,target;
    cout<<"Enter size :";
    cin>>n;
    vector<int>nums(n,0);
    for(int i = 0;i<n;i++){
        cin>>nums[i];
    } 
    cout<<"Enter target:";
    cin>>target;
    pair<int,int> ans = closest_temp_pair(nums,target);
    cout << "(" << ans.first << ", " << ans.second << ")\n";
    


    

    return 0;
}

