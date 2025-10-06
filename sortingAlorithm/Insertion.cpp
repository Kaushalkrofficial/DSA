 #include<iostream>
using namespace std;
void insertionSort(int arr[],int n){
    for (int i = 0; i < n; i++)
    {
        int curr=i;
        int prev=i-1;
        while (prev>=0 && arr[prev]>curr)
        {
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
}
void printarr(int arr[],int n){
    for (int i = 0; i < n; i++)
    {
       cout<<arr[i]<<" ";
    }
    
}
int main()
{
int arr[]={2,4,3,7,8};
int n=5;
insertionSort(arr,n);
printarr(arr,n);
return 0;
}