 #include<iostream>
using namespace std;
int DecimalToBin(int nu){
    int n=nu;
    int p=1;
    int ans=0;
    while(n>0){
        int rem=n%2;
        n =n/2;
        ans +=(rem *p);
        p=p*10;
    }
    return ans;
}

int BinToDec(int binNum){
    int ans=0,pow=1;
    while(binNum>0){
        int rem=binNum%10;
        ans +=(rem*pow);
        binNum /=10;
        pow= pow*2;
    }
    return ans;
}
int main()
{
cout<<DecimalToBin(6);
cout<<endl;
cout<<BinToDec(1010);
return 0;
}