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
       int col=n-1,row=0;
       while(row<m && col>=0)
       {
        if(arr[row][col]==target) return {row,col};
        else if(arr[row][col]>target) col--;
        else if(arr[row][col]<target) row++;
       }
       return {-1,-1};
    }
};
int main()
{
    solution t;
    vector<vector<int>>arr={{3,30,38},{20,52,54},{35,60,69}};
    vector<int>ans=t.search(arr,54);
    cout<<ans[0]<<" "<<ans[1];
    return 0;
}