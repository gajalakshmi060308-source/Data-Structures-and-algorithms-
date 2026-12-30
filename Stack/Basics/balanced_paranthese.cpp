#include<iostream>
#include<stack>
using namespace std;
class solution{
    public:
    stack<char>st;
    bool balanced(string &s)
    {
      int i=0;
      while(s[i]){
      if(s[i]=='{'||s[i]=='['||s[i]=='(') st.push(s[i]);
      else
      {
        if(st.empty()) return false;
        char ch = st.top();
        st.pop();
        if(ch=='{' && s[i]!='}'||ch=='[' && s[i]!=']'|| ch=='(' && s[i]!=')') return false;
      }
      i++;
      }
      return true; 
    }
};
int main()
{
    string s="{[()]}";
    solution t;
    cout<<t.balanced(s);
    return 0;
}