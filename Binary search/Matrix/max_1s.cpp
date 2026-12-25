#include<iostream>
#include<vector>
using namespace std;
class solution
{
   public:
   int max(vector<vector<int>>arr)
   {
     int m=arr.size();
     int n=arr[0].size();
     int col=n-1;
     int row=0,maxr=-1;
     while(row<m && col>=0)
     {
        if(arr[row][col]==0) row++;
        else{maxr=row;col--;}
     }
     return maxr;
   }
};
int main()
{
    solution t;
    vector<vector<int>>arr={{0,0,0,0},{0,0,0,0},{0,0,0,0}};
    cout<<t.max(arr);
    return 0;
}