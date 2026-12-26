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
    long i;
    for(i=1;i<=max(arr);i++)
    {
        if(caneat(arr,i,k)) return i;
    }
    return -1;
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