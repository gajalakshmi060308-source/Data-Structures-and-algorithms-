#include<iostream>
#include<stack>
using namespace std;
class solution
{
    public:
    void insertatbottom(stack<int>&st,int x)
    {
        if(st.empty())
        {
            st.push(x);
            return;
        }
        int y=st.top();
        st.pop();
        insertatbottom(st,x);
        st.push(y);
    }
    void reverse(stack<int>&st)
    {
        if(st.empty())
        return;
        int x=st.top();
        st.pop();
        reverse(st);
        insertatbottom(st,x);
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
    solution t;
    stack<int>st;
    st.push(3);
    st.push(5);
    st.push(8);
    st.push(9);
    st.push(4);
    t.reverse(st);
    t.display(st);
    return 0;
}