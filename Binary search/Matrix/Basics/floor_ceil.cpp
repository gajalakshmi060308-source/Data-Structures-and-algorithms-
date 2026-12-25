#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int floor(vector<int>arr,int x)
    {
        int n=arr.size();
        int low=-1,high=n-1,res=-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]<=x)
            {
               res=mid;
               low=mid+1;
            }
            else high=mid-1;
        }
        return res;
    }
    int ceil(vector<int>arr,int x)
    {
        int low=0,high=arr.size()-1,res=-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]>=x)
            {
              res=mid;
              high=mid-1;
            }
            else low=mid+1;
        }
        return res;
    }
};
int main()
{
    vector<int>arr={1,2,3,5,9,10,21};
    solution t;
    cout<<t.floor(arr,11)<<" ";
    cout<<t.ceil(arr,6);
}