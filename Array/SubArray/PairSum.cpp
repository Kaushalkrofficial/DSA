 #include<iostream>
 #include<vector>
using namespace std;
vector<int> pairsum(vector<int> nums,int target){
    int n=nums.size();
    vector<int> ans;
    int i=0;
    int j=n-1;
    while(i<j){
        int sumpair=nums[i]+nums[j];
        if(sumpair>target){
            j--;
        }
        else if (sumpair<target)
        {
            i++;
        }
        else {
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            return ans;
        }
        
    }
}
int main()
{
vector<int> nums={2,7,11,15};
int t=9;
vector<int> ans=pairsum(nums,t);
cout<<ans[0]<<" , "<<ans[1];
return 0;
}