//To perform binary search on sorted array
//Time complexity:O(log n)
//Space complexity:O(1)
#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int binarysearch(vector<int>arr,int target)
    {
        int n=arr.size();
        int low=0,high=n-1,mid;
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
};
int main()
{
    vector<int>a={1,2,5,6,8,9};
    solution t;
    int res=t.binarysearch(a,10);
    if(res!=-1)
    cout<<"Element found at position:"<<res;
    else
    cout<<"Element not found";
    return 0;
}