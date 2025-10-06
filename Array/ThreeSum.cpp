 #include<iostream>
 #include<vector>
using namespace std;
vector<int> SumOf4N(vector<int>& arr, int tar){
    vector<int> ans;
    // sort(arr.begin(),arr.end());
    for (int i = 0; i < arr.size(); i++)
    {
        if(i>0 && arr[i]==arr[i-1]) continue;
        int j=i+1, k=arr.size()-1;
        while(j<k){
            int sum=arr[i]+arr[j]+arr[k];
            if(sum>tar){
                k--;
            }
            else if(sum<tar){
                j++;
            }
            else{
                ans.push_back(arr[i]);
                ans.push_back(arr[j]);
                ans.push_back(arr[k]);
                j++;k--;
                while(j<k && arr[j]==arr[j-1]) j++;
            }

        }
    }
    return ans;
    
}
int main()
{
vector<int> nums={-4,-1,-1,0,1,2};
vector<int> ans;
ans=SumOf4N(nums,0);
cout<<ans[0]<<" + "<<ans[1]<<" + "<<ans[2]<< endl;
cout<<"hello";
return 0;
}