#include <iostream>
#include <vector>
using namespace std;
#include<set>
set<vector<int>> s;
void getallcombination(vector<int> &arr, int idx, int tar, vector<vector<int>> &ans, vector<int> &combine)
{
    if (idx == arr.size() || tar < 0)
    {
        return;
    }
    if (tar == 0)
    {   if(s.find(combine) ==s.end()){
        ans.push_back(combine);
        s.insert(combine);
        return;
    }
        
    }
    // Single
    combine.push_back(arr[idx]);
    getallcombination(arr, idx + 1, tar - arr[idx], ans, combine);
    // Multiple
    getallcombination(arr, idx, tar - arr[idx], ans, combine);
    combine.pop_back();
    // exclusive
    getallcombination(arr, idx + 1, tar, ans, combine);
}
vector<vector<int>> cobinationSum(vector<int> &arr, int target)
{
    vector<int> combine;
    vector<vector<int>> ans;
    getallcombination(arr, 0, target, ans, combine);
    return ans;
}
int main()
{
    vector<int> arr = {2,3,6,7};
    int target = 9;
    vector<vector<int>> ans=cobinationSum(arr,target);
      for (int i = 0; i < ans.size(); i++)
      {
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<"\n";
      }
      
    return 0;
}