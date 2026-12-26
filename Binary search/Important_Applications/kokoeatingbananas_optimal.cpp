#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
class solution
{
   public:
   long max(vector<int>arr)
    {
        long large=arr[0];
        for(int i=1;i<arr.size();i++)
        {
            if(arr[i]>large) large=arr[i];
        }
        return large;
    }
    long min(vector<int>arr)
    {
        long small=arr[0];
        for(int i=1;i<arr.size();i++)
        {
            if(arr[i]<small) small=arr[i];
        }
        return small;
    }
   bool caneat(vector<int>arr,long maxi,int k)
   {
      long i,count=0;
      for(i=0;i<arr.size();i++)
      {
        count+=ceil((double)arr[i]/maxi);
      }
      return count<=k;
   }
   long minhours(vector<int>&arr,int k)
   {
    long low=1,high=max(arr),mid;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(caneat(arr,mid,k)) high=mid-1;
        else low=mid+1;
    }
    return low;
   }
};
int main()
{
    solution t;
    vector<int>arr={5,10,3};
    int k=4;
    cout<<t.minhours(arr,k);
    return 0;
}