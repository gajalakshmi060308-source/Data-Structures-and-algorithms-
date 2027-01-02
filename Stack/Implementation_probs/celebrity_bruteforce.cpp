#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int celebrity(vector<vector<int>>arr)
    {
       int i,j,n=arr.size();
       int knowme[n]={0},iknow[n]={0};
       for(i=0;i<n;i++)
       {
         for(j=0;j<n;j++)
         {
            if(i==j) continue;
            if(arr[i][j]==1)
            {
                knowme[j]=knowme[j]+1;
                iknow[i]=iknow[i]+1;
            }
         }
       }
       for(i=0;i<n;i++)
       {
         if(knowme[i]==n-1 && iknow[i]==0)
         return i;
       }
       return -1;
    }
};
int main()
{
    solution t;
    vector<vector<int>>arr={{1, 1, 0}, {0, 1, 0}, {0, 1, 1}};
    cout<<t.celebrity(arr);
    return 0;
}