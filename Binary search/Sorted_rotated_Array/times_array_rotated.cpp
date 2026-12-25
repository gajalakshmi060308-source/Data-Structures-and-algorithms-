#include<iostream>
#include<vector>
using namespace std;
class solution
{
  public:
  int rotations(vector<int>arr)
  {
    int mini=INT_MAX,res;
    int n=arr.size();
    int low=0,high=n-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(arr[low]<=arr[mid])
        {
          if(arr[low]<=mini) {res=low;mini=arr[low];}
          low=mid+1;
        }
        else if(arr[mid]<=arr[high])
        {
            if(arr[mid]<=mini){res=mid;mini=arr[mid];}
            high=mid-1;
        }
    }
    return res;
  }
};
int main()
{
    solution t;
    vector<int>arr={6,7,8,1,2,3};
    cout<<t.rotations(arr);
    return 0;
}