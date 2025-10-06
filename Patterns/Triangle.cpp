 #include<iostream>
using namespace std;
int main()
{
/*
int n=4;
char ch='A';
for (int i = 0; i < n; i++)
{  
    for (int j = 1; j <= i+1; j++)
    {
        cout<<j<<" ";
    }
    ch++;
    cout<<endl;   
}
*/

//-------reverse Triangle----------->
int n=4;
for (int i = 1; i <= n; i++)
{  
    for (int j = i; j >0; j--)
    {
       
        cout<<j<<" ";
        
    }
   
    cout<<endl;   
}
return 0;
}