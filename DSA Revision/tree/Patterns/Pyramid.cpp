 #include<iostream>
using namespace std;
int main()
{
int n=4;
for(int i=1;i<=n;i++){

    for(int j=1; j<=n-i;j++){
        cout<<" ";
    }
    int num=1;
    for(int k=1;k<=i;k++){
        cout<< num++;
    }
    if(i>1){
        int tmp=i-1;
        for(int l=1;l<=i-1;l++){
            cout<<tmp--;
        }
    }
    cout<<endl;
}
return 0;
}

//    1
//   121
//  12321
// 1234321