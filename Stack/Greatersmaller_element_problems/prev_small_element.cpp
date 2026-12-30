#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class solution
{
    public:
    stack<int>st;
    vector<int> prevsmall(vector<int>arr)
    {
      int i;
      vector<int>res;
      for(i=0;i<arr.size();i++)
      {
        while(!st.empty() && st.top()>=arr[i])
        st.pop();
        if(st.empty())
        res.push_back(-1);
        else 
        res.push_back(st.top());
        st.push(arr[i]);
      }
      return res;
    }
};
int main()
{
    solution t;
    vector<int>arr={7,2,1,3,3,1,8};
    vector<int>ans=t.prevsmall(arr);
    for(int j=0;j<ans.size();j++)
    cout<<ans[j]<<" ";
    return 0;
}