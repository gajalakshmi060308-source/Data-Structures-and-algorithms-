#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class solution
{
    public:
    bool canplace(vector<int>arr,int min,int k)
    {
        int count=1,last=arr[0];
        for(int i=1;i<arr.size();i++)
        {
            if(arr[i]-last>=min)
            {
                count++;
                last=arr[i];
            }
        }
        if(count>=k) return true;
        return false;
    }
    int max(vector<int>arr,int k)
    {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        int i;
        int maxi=arr[n-1]-arr[0];
        int low=0,high=maxi;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(canplace(arr,mid,k)) low=mid+1;
            else high=mid-1;
        }      
        return high;
    }
};
int main()
{
    solution t;
    vector<int>arr={10,1,2,7,5};
    cout<<t.max(arr,3);
    return 0;
}