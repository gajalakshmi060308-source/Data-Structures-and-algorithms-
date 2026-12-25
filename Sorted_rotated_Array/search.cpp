#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int search(vector<int>arr,int target)
    {
        int n=arr.size();
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==target) return mid;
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
        return -1;
    }
};
int main()
{
    solution t;
    vector<int>arr={7,8,1,2,3,4,5,6};
    cout<<t.search(arr,4);
    return 0;
}