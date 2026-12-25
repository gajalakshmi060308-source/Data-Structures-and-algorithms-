#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int missing(vector<int>arr)
    {
        int low=0,high=arr.size()-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==mid)
            low=mid+1;
            else
            high=mid-1;
        }
        return low;
    }
};
int main()
{
    vector<int>arr={0,1,2,3,4,5,7};
    solution t;
    cout<<t.missing(arr);
    return 0;
}