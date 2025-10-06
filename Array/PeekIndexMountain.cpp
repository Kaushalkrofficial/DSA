 #include<iostream>
 #include<vector>
using namespace std;
int peekIndexMountain(vector<int> arr){
    int st=1,end=arr.size()-2;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(arr[mid-1]< arr[mid] && arr[mid+1]<arr[mid]){
            return mid;
        }
        else if(arr[mid-1] < arr[mid]){//rght
            st=mid+1;
        }
        else{//left
            end=mid-1;
        }
    }
}
int main()
{
vector<int> arr={0,3,8,9,5,2};
cout<<peekIndexMountain(arr);
return 0;
}