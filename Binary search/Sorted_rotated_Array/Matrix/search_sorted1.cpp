#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    vector<int> search(vector<vector<int>>arr,int target)
    {
       int m=arr.size();
       int n=arr[0].size();
       int low=0,high=(m*n)-1;
       while(low<=high)
       {
         int mid=(low+high)/2;
         int row=mid/m;
         int col=mid%m;
         if(arr[row][col]==target) return{row,col};
         else if(arr[row][col]>target) high=mid-1;
         else if(arr[row][col]<target) low=mid+1;
       }
       return {-1,-1};
    }
};
int main()
{
    solution t;
    vector<vector<int>>arr={{1,5,9},{14,20,21},{30,34,43}};
    vector<int>ans=t.search(arr,14);
    cout<<ans[0]<<" "<<ans[1];
    return 0;
}