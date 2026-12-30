#include<iostream>
#include<stack>
using namespace std;
class solution
{
   public:
   stack<int>st;
   stack<int>minst;
   void push(int x)
   {
      st.push(x);
      if(minst.top()>x) minst.push(x);
      else minst.push(minst.top());
   }
   void pop()
   {
     if(st.empty()) return;
     st.pop(); minst.pop();
   }
   int peek()
   {
     if(st.empty()) return -1;
     return st.top();
   }
   int min()
   {
    if(minst.empty()) return -1;
    return minst.top();
   }
};
