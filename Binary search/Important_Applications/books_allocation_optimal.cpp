#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class solution
{
    public:
    int sum(vector<int>arr)
    {
        int i,s=0;
        for(i=0;i<arr.size();i++)
        s+=arr[i];
        return s;
    }
    bool canplace(vector<int>arr,int max,int k)
    {
        int i,n=arr.size();
        long count=1,pages=0;
        for(i=0;i<n;i++)
        {
            if(pages+arr[i]<=max)
            {
                pages+=arr[i];
            }
            else
            {
                count++;
                pages=arr[i];
            }
        }
        return count<=k;
    }
    int allocate(vector<int>arr,int k)
    {
        int n=arr.size(),j;
        if(n<k) return -1;
        int low=*max_element(arr.begin(),arr.end()),high=sum(arr);
        while(low<=high)
        { 
           int mid=(low+high)/2;
           if(canplace(arr,mid,k)) high=mid-1;
           else low=mid+1;
        }
        return low;
    }
};
int main()
{
    solution t;
    vector<int>arr={12, 34, 67, 90};int k = 2;
    cout<<t.allocate(arr,k);
    return 0;
}