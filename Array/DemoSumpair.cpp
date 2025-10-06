#include<iostream>
using namespace std;
#include<vector>

vector<int> pairs(vector<int> nums,int tar){
    vector<int> ans;
    int n=nums.size();
    int i=0;
    int j=n-1;
    while(i<j){
        int sumpair=nums[i]+nums[j];
        if(sumpair>tar){
            j--;
        }
        else if(sumpair<tar){
            i++;
        }
        else{
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            return ans;
        }
    }
}
int main(){
    vector<int> nums={2,7,11,15};
    int target=13;
    vector<int> ans=pairs(nums,target);
  
    // cout<<ans[0]<<" "<<ans[1];
    return 0;

}