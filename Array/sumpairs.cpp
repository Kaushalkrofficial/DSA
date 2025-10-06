#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;  //brute 
vector<int> brute(vector<int> arr,int tar){
    vector<int> ans;
    for (int i = 0; i < arr.size(); i++)
    {
        int first=arr[i];
        for(int j=i+1;j<arr.size();j++){
            int sum=first+arr[j];
            if(sum==tar){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    
}

vector<int> utilize(vector<int> arr,int tar){
    vector<int> ans;
    unordered_map<int,int> m;
    for(int i=0;i<arr.size();i++){
        int first=arr[i];
        int sec=tar-first;
        if(m.find(sec) !=m.end()){
            ans.push_back(i);
            ans.push_back(m[sec]);
            break;
        }
        m[first]=i;
    }
    return ans;
}
int main(){
    vector<int> m={2,3,5,7,9}; 
    int target=8;
   vector<int> ans=utilize(m,target);
   cout<<ans[0]<<" + "<<ans[1];
    return 0;
}