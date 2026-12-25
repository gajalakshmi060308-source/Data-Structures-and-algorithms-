#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    vector<int> find(vector<vector<int>>mat)
    {
        int m=mat.size();
        int n=mat[0].size();
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            int maxr=0;
            for(int i=1;i<n;i++)
            {
                if(mat[i][mid]>=mat[maxr][mid])
                  maxr=i;
            }
            int left=(mid>0)?mat[maxr][mid-1]:-1;
            int right=(mid>n-1)?mat[maxr][mid+1]:-1;
            if(mat[maxr][mid]>left && mat[maxr][mid]>right) return {maxr,mid};
            else if(right>mat[maxr][mid]) low=mid+1;
            else if(left>mat[maxr][mid]) high=mid-1;
        }
        return {-1,-1};
    }
};
int main()
{
    solution t;
    vector<vector<int>>arr={{10,20,15},{21,30,14},{7,16,32}};
    vector<int>ans=t.find(arr);
    cout<<ans[0]<<" "<<ans[1];
    return 0;
}