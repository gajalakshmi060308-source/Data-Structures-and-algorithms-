/*To find the first and last occurence of target element in array
Done effectively using binary search*/
#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int first(vector<int>arr,int x)
    {
        int low=0,high=arr.size()-1,res=-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==x)
            {
              res=mid;
              high=mid-1;
            }
            else if(arr[mid]<x)
            low=mid+1;
            else if(arr[mid]>x)
            high=mid-1;
        }
        return res;
    }
    int last(vector<int>arr,int x)
    {
        int low=0,high=arr.size()-1,res=-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==x)
            {
                res=mid;
                low=mid+1;
            }
            else if(arr[mid]<x) 
            low=mid+1;
            else if(arr[mid]>x)
            high=mid-1;
        }
        return res;
    }
    vector<int> find(vector<int>arr,int x)
    {
        int f=first(arr,x);
        int l=last(arr,x);
        return {f,l};
    }
};
int main()
{
    vector<int>arr={1,2,3};
    solution t;
    vector<int>res=t.find(arr,4);
    cout<<res[0]<<" "<<res[1];
    return 0;
}