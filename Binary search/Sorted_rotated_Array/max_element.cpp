#include<iostream>
#include<vector>
using namespace std;
class solution
{
  public:
  int maximum(vector<int>arr)
  {
    int maxi=INT_MIN;
    int n=arr.size();
    int low=0,high=n-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(arr[low]<=arr[mid])
        {
          maxi=max(maxi,arr[mid]);
          low=mid+1;
        }
        else if(arr[mid]<=arr[high])
        {
            maxi=max(maxi,arr[high]);
            high=mid-1;
        }
    }
    return maxi;
  }
};
int main()
{
    solution t;
    vector<int>arr={6,7,21,1,2,3};
    cout<<t.maximum(arr);
    return 0;
}