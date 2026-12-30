#include<iostream>
#include<vector>
#include<stack>
using namespace std;
class solution
{
    public:
    stack<int>st;
    vector<int> nextgreater(vector<int>arr)
    {
      int i,n=arr.size();
      vector<int>res;
      for(i=n-1;i>=0;i--)
      {
        while(!st.empty() && st.top()<=arr[i])
        st.pop();
        if(st.empty())
        res.insert(res.begin(),-1);
        else 
        res.insert(res.begin(),st.top());
        st.push(arr[i]);
      }
      return res;
    }
};
int main()
{
    solution t;
    vector<int>arr={1,4,3,2,5,8,6};
    vector<int>res=t.nextgreater(arr);
    for(int j=0;j<res.size();j++)
    cout<<res[j]<<" ";
    return 0;
}