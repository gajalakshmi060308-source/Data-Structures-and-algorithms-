#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
     int asce_binarysearch(vector<int>arr,int low,int high,int target)
    {
        int n=arr.size();
        int mid;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(arr[mid]==target)
            return mid;
            else if(arr[mid]<target)
            low=mid+1;
            else if(arr[mid]>target)
            high=mid-1;
        }
        return -1;
    }
    int des_binarysearch(vector<int>arr,int low,int high,int target)
    {
        int n=arr.size();
        int mid;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(arr[mid]==target)
            return mid;
            else if(arr[mid]>target)
            low=mid+1;
            else if(arr[mid]<target)
            high=mid-1;
        }
        return -1;
    }
    int search(vector<int>arr,int x)
    {
    int n=arr.size();
    int low=1,high=n-2,peak=0,res;
    if(arr[0]>arr[1]) peak=arr[0];
    else if(arr[n-1]>arr[n-2]) peak=arr[n-1];
    else{
    while(low<=high)
    {
      int mid=(low+high)/2;
      if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
      peak=mid;break;}
      else if(arr[mid]<arr[mid+1])
      low=mid+1;
      else if(arr[mid]>arr[mid+1])
      high=mid-1;
    }
    }
    if(arr[peak]==x) return peak;
    res=asce_binarysearch(arr,0,peak-1,x);
    if(res!=-1) return res;
    res=des_binarysearch(arr,peak+1,n-1,x);
    return res;
}
};
int main()
{
    solution t;
    vector<int>arr={2,5,6,7,10,15,20,17,15,14,9};
    cout<<t.search(arr,17);
    return 0;
}