#include<iostream>
#include<stack>
using namespace std;
class solution
{
    public:
    stack<pair<int,int>>st;
    void push(int x)
    {
        int min;
        if(x>st.top().second) min=st.top().second;
        else if(st.empty()|| x<st.top().second) min=x;
        st.push({x,min});
    }
    void pop()
    {
        if(st.empty()) return;
        st.pop();
    }
    int peek()
    {
      if(st.empty()) return -1;
      return st.top().first;
    }
    int min()
    {
        if(st.empty()) return -1;
        return st.top().second;
    }
};