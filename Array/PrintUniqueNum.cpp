#include <iostream>
using namespace std;
int unique(int arr[],int size){
    int s=size;
  for (int i = 0; i < s; i++)
    {
        for (int j = i; j < s; j++)
        {
            if (arr[i] == arr[j+1])
            {
                
                break;
            }
         
        }
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 2, 3, 1};
    int sizeOfArr = sizeof(arr) / sizeof(arr[0]);
  
    return 0;
}