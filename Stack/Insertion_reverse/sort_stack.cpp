#include<iostream>
#include<stack>
using namespace std;
class solution
{
   public:
   void insertbottom(stack<int>&st,int x)
   {
      if(st.empty()||st.top()<x){
      st.push(x);
      return;
      }
      int y=st.top();
      st.pop();
      insertbottom(st,x);
      st.push(y);

   }
   void sort(stack<int>&st)
   {
     if(st.empty())
      return;
     int y=st.top();
     st.pop();
     sort(st);
     if(st.empty()|| y>=st.top())
       st.push(y);
     else
     {
        insertbottom(st,y);
     }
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
    st.push(10);
    st.push(7);
    st.push(8);
    st.push(3);
    st.push(5);
    solution t;
    t.sort(st);
    t.display(st);
    return 0;
}