#include<iostream>
#include<stack>
using namespace std;
class solution
{
    public:
    void insertbottom(stack<int>&st,int x)
    {
        if(st.empty())
        {
            st.push(x);
            return;
        }
        int element=st.top();
        st.pop();
        insertbottom(st,x);
        st.push(element);
    }
    stack<int> insertatbottom(stack<int>&st,int x)
    {
        insertbottom(st,x);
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