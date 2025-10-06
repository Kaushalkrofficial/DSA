 #include<iostream>
using namespace std;
int main()
{
int n=4;
int num=1;
// for(int i=1;i<=n;i++){
//     for(int j=1 ;j<=i;j++){
//         cout<<num++<<" ";
//     }
//     cout<<endl;
// }
// char c='A';
for(int i=1;i<=n;i++){
    char c='A';
     c=(c+i)-1;
    for(int j=1 ;j<=i;j++){
        cout<<c--<<" ";
    }
    
    cout<<endl;
}
return 0;
}