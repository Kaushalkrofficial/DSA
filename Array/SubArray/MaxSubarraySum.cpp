#include<iostream>
#include<vector>
using namespace std;
int main(){
int arr[]={3,-4,5,4,-1,7,-8};

int maxSum=INT32_MIN;
for (int i = 0; i < 7; i++)
{
    int curr=0;
   for (int j = i; j < 7; j++)
   {
     curr +=arr[j];
     maxSum =max(maxSum,curr);
   }
   
}
cout<<maxSum;

    return 0;
}