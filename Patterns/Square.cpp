 #include<iostream>
using namespace std;
int main()
{
int n=3;
char a='A';
for(int i=1;i<=n;i++){//Collumn

    for(int j=1;j<=n;j++){//Row
        cout<<a<<" ";
        a++;
    }
    cout<<endl;
}
return 0;
}