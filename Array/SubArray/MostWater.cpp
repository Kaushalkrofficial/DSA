 #include<iostream>
using namespace std;
int main()
{
int height[]={1,8,6,2,5,4,8,3,7};
int n=9;
int maxWater=0;
/*
for (int i = 0; i < n; i++)
{
    for (int j = i+1; j < n; j++)
    {
       int weigth= j-i;
        int ht=min(height[i],height[j]);
        int area=weigth*ht;
maxWater=max(maxWater,area); //O(n^2)
    }
    
}
cout<<maxWater;
*/
int lp=0,rp=n-1;
while (lp<rp)
{
    int w=rp-lp;
    int h=min(height[lp],height[rp]);
    int currWater=w*h;
    maxWater=max(currWater,maxWater);  
}
cout<<maxWater;  //O(n)
return 0;
}