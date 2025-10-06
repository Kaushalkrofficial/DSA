 #include<iostream>
 #include<vector>
using namespace std;
int main()
{
vector<string> strs={"flower","flight"};
// string st=strs[0]


cout<<strs[1][3];
return 0;
}
class Solution {
public:
    bool isValid(string str) {
        stack<char> st;
        for(int i=0;i<str.length();i++){
            char c=str[i];
            if(c=='(' || c=='{' ||c=='['){
                st.push(c);
            }
            else{
                if(!st.empty()){
                    if(c==')' && st.top()=='(' || c=='}' && st.top()=='{' ||c==']' && st.top()=='[' ){
                        st.pop();
                    }
                    else{
                        return false;
                    }
                }else return false;
            }
        }
       if(st.empty()){
        return true;
    }
    else
    return false; 
    }
    
};