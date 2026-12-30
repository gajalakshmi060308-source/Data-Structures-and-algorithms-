#include<iostream>
#include<stack>
using namespace std;
class solution
{
   public:
   stack<int>st;
   int min;
   void push(int x)
   {
     if(st.empty()) {
        st.push(x);
        min=x;
     }
     else if(x>=min) st.push(x);
     else {
        st.push(2*x-min);
        min=x;
     }
   }
   void pop()
   {
    if(st.empty()) return;
     if(st.top()<min) min=(2*min)-st.top();
     st.pop();
   }
   int peek()
   {
     if(st.empty()) return -1;
     if(st.top()<min) return min;
     else return st.top();
   }
   int getmin()
   {
    if(st.empty()) return -1;
    return min;
   }
};