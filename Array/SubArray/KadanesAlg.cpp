 #include<iostream>
using namespace std;
int main()
{
int arr[]={3,-4,5,4,-1,7,-8};
int currsum=0;
int maxSum=INT16_MIN;
for(int i:arr){
    currsum +=i;
    maxSum=max(maxSum,currsum);
    if(currsum<0)
    currsum=0;
}
cout<<maxSum;
return 0;
}