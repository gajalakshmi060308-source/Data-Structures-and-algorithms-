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
        vector<int>res;
        int i,j,n=arr.size();
        for(i=2*n-1;i>=0;i--)
        {
          j=i%n;
          while(!st.empty() && st.top()<=arr[j])
          st.pop();
          if(i<n)
          {
             if(st.empty()) res.insert(res.begin(),-1);
             else res.insert(res.begin(),st.top());
          }
          st.push(arr[j]);
        }
        return res;
    }
};
int main()
{
    solution t;
    vector<int>arr={7,2,1,3,3,1,8};
    vector<int>ans=t.nextgreater(arr);
    for(int j=0;j<ans.size();j++)
    cout<<ans[j]<<" ";
    return 0;
}