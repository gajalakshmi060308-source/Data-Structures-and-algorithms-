#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int find(int n)
    {
      int low=1,high=n,ans=1;
      while(low<=high)
      {
        int mid=(low+high)/2;
        if(mid*mid<=n)
        {
        ans=mid;
        low=mid+1;
        }
        else if(mid*mid>n)
        high=mid-1;
      }
      return ans;
    }
};
int main()
{
    solution t;
    cout<<t.find(11);
}