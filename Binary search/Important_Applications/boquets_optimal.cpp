#include<iostream>
#include<vector>
using namespace std;
class Solution {
  public:
        // Code here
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
            bool canmake(vector<int>arr,int maxi,int m,int k)
            {
                long count=0,c=0;
                for(int i=0;i<arr.size();i++)
                {
                    if(arr[i]<=maxi) c++;
                    else c=0;
                    if(c==k)
                    {
                        count++;
                        c=0;
                    }
                }
                return count>=m;
            }
             int minDaysBloom(vector<int>& arr, int k, int m) {
               long low=min(arr),high=max(arr),mid;
               if((long)m*k>arr.size()) return -1;
               while(low<=high)
               {
                  int mid=(low+high)/2;
                  if(canmake(arr,mid,m,k))
                  high=mid-1;
                  else low=mid+1;
               }
               return low;
    }
};
int main()
{
    Solution t;
    vector<int>arr={3,4,2,7,13,8,5};
    int m=3,k=2;
    cout<<t.minDaysBloom(arr,k,m);
    return 0;
}