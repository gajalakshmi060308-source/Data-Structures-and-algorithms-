#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;
class solution
{
    public:
    string remove(string &str,int k)
    {
       int i=0;
       stack<pair<char,int>>st;
       while(str[i])
       {
         if(st.empty()||st.top().first!=str[i]) st.push({str[i],1});
         else
           st.push({str[i],st.top().second+1});
           int c=st.top().second;
           if(c==k)
           {
             while(c>0){
               st.pop();
               c--;
             }
           }
         i++;
       }
       str="";
       while(!st.empty())
       {
         str+=st.top().first;
         st.pop();
       }
       reverse(str.begin(),str.end());
       return str;
    }
};
int main()
{
    solution t;
    string s="geegsforgeeks";
    cout<<t.remove(s,2);
    return 0;
}