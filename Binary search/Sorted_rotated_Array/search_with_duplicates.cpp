#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    bool search(vector<int>arr,int target)
    {
        int n=arr.size();
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==target) return true;
            if(arr[low]==arr[mid] && arr[mid]==arr[high]) 
            {
                low=low+1;
                high=high-1;
            }
            else if(arr[low]<=arr[mid])
            {
                if(arr[low]<=target && target<=arr[mid])
                high=mid-1;
                else
                low=mid+1;
            }
            else
            {
                if(arr[mid]<=target && target<=arr[high])
                low=mid+1;
                else
                high=mid-1;
            }
        }
        return false;
    }
};
int main()
{
    solution t;
    vector<int>arr={3,2,3,3,3,3};
    cout<<t.search(arr,4);
    return 0;
}