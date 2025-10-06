#include<iostream>
using namespace std;
void bubblesort(int arr[],int n){
    for (int i = 0; i < n-1; i++)
    {
        bool check=false;
       for (int j = 0; j < n-i-1; j++)
       {
        if (arr[j]>arr[j+1])
        {
           swap(arr[j],arr[j+1]);
           check=true;
        }  
       }
       if (check)
       {
        return;
       }    
    }  
}

void printarr(int arr[],int n){
    for (int i = 0; i < n; i++)
    {
       cout<<arr[i]<<" ";
    }
    
}
int main(){
    int arr[]={2,4,3,7,6};
    int n=5;
    bubblesort(arr,n);
    printarr(arr,n);
    return 0;
}