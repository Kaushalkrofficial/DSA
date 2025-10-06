 #include<iostream>
using namespace std;
bool palindrome(int x) {
        // If the number is negative or ends with a 0 but is not 0, it's not a palindrome
        // if (x < 0 || (x % 10 == 0 && x != 0)) {
        //     return false;
        // }

        int original = x;
        int reverse = 0;

        // Reverse half of the number to avoid overflow
        while (x > reverse) {
            int digit = x % 10;
            reverse = reverse * 10 + digit;
            x /= 10;
        }

        // When x is equal to reverse or x is equal to reverse without the last digit (for odd length numbers)
        // return x == reverse || x == reverse / 10;
        return x== reverse/10 ||x==reverse;
    }
int main()
{
int n=121;
cout<<palindrome(n);
return 0;
}


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tar) {
       unordered_map<int,int> m;
       vector<int> ans;
       for(int i=0;i<nums.size();i++){
        int first=nums[i];
        int sec=tar-first;
        if(m.find(sec) !=m.end()){
            ans.push_back(i);
            ans.push_back(m[sec]);
            break;
        }
        m[first]=i;
       }
       return ans;
    }
    
};