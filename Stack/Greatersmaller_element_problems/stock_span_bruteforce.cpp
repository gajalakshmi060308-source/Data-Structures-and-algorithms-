#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class solution
{
    public:
    vector<int> stock(vector<int>arr)
    {
      vector<int>res;
      int i,j;
      for(i=0;i<arr.size();i++)
      {
        int count=1;
        for(j=i-1;j>=0;j--)
        {
            if(arr[i]<arr[j]) break;
            count++;
        }
        res.push_back(count);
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