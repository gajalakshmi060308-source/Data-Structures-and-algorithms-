#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class solution
{
    public:
    stack<pair<int,int>>st;
    vector<int> stock(vector<int>arr)
    {
      int i;
      vector<int>res;
      for(i=0;i<arr.size();i++)
      {
        while(!st.empty() && st.top().first<=arr[i])
        st.pop();
        if(st.empty())
        res.push_back(i+1);
        else 
        res.push_back(i-st.top().second);
        st.push({arr[i],i});
      }
      return res;
    }
};
int main()
{
    solution t;
    vector<int>arr={7,2,1,3,3,1,8};
    vector<int>ans=t.stock(arr);
    for(int j=0;j<ans.size();j++)
    cout<<ans[j]<<" ";
    return 0;
}