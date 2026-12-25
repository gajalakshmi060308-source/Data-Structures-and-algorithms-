#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
class solution
{
  public:
  int minimum(vector<int>arr)
  {
    int mini=INT_MAX;
    int n=arr.size();
    int low=0,high=n-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(arr[low]==arr[mid] && arr[mid]==arr[high])
        {
            mini=min(mini,arr[mid]);
            low++;
            high--;
        }
        else if(arr[low]<=arr[mid])
        {
          mini=min(mini,arr[low]);
          low=mid+1;
        }
        else if(arr[mid]<=arr[high])
        {
            mini=min(mini,arr[mid]);
            high=mid-1;
        }
    }
    return mini;
  }
};
int main()
{
    solution t;
    vector<int>arr={4,5,6,2,3,4};
    cout<<t.minimum(arr);
    return 0;
}