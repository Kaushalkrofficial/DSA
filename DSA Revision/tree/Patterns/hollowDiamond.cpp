 #include<iostream>
using namespace std;
int main()
{
int n=8;

for(int i=1;i<=n;i++){
    //space
    for(int j=1;j<=n-i;j++){
        cout<<" ";
    }
    // star
cout<<"*";
    // sapce
    if(i !=1){
    for(int k=1;k<=(2*(i-1))-1;k++){
        cout<<" ";
    }
    //star
    cout<<"*";
}
    cout<<endl;
}

//----bottom
for(int i=1;i<n;i++){
    //space-
     for(int k=1;k<=i;k++){
        cout<<" ";
    }
    //star
    cout<<"*";
    //space------
    if(i !=n-1){
     for(int k=1;k<=2*(n-i)-3;k++){
        cout<<" ";
    }
    cout<<"*";
}
cout<<endl;
}
return 0;
}