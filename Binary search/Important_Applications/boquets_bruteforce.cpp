#include<iostream>
#include<vector>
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
    int mindays(vector<int>arr,int m,int k)
    {
       long i=min(arr);
       for(;i<=max(arr);i++)
       {
          if(canmake(arr,i,m,k))
          return i;
       }
       return -1;
    }
};
int main()
{
    solution t;
    vector<int>arr={3,4,2,7,13,8,5};
    int m=3,k=2;
    cout<<t.mindays(arr,m,k);
}