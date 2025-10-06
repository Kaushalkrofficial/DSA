 #include<iostream>
using namespace std;
void selctionSort(int arr[],int n){
    for (int  i = 0; i < n-1; i++)
    {
        int sidx=i;
        for (int j = i+1; j < n; j++)
        {
            if(arr[j]<arr[sidx]){
                sidx=j;
            }
        }
        swap(arr[i],arr[sidx]);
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
 int arr[]={2,3,4,8,9,5};
 int n=6;
 selctionSort(arr,n);
 printarr(arr,n);
return 0;
}