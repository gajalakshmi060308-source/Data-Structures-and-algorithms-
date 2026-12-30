#include<iostream>
#include<stack>
using namespace std;
class solution
{
    public:
    stack<int> insertatbottom(stack<int>&st,int x)
    {
       stack<int>st2;
       while(!st.empty())
       {
         int y=st.top();
         st.pop();
         st2.push(y);
       }
       st.push(x);
       while(!st2.empty())
       {
         int y=st2.top();
         st2.pop();
         st.push(y);
       }
       return st;
    }
    void display(stack<int>st)
    {
        while(!st.empty())
        {
            cout<<st.top()<<" ";
            st.pop();
        }
    }
};
int main()
{
    stack<int>st;
    st.push(3);
    st.push(5);
    st.push(8);
    st.push(9);
    st.push(4);
    solution t;
    st=t.insertatbottom(st,7);
    t.display(st);
    return 0;
}