#include<iostream>
#include<vector>
#include<stack>
using namespace std;
class solution
{
    public:
    int celebrity(vector<vector<int>>arr)
    {
       int n=arr.size();
       int top=0,down=n-1;
       while(top<down)
       {
         if(arr[top][down]==1)
         top=top+1;
         else if(arr[down][top]==1)
         down--;
         else{
         top++;
         down--;
         }
       }
       int canditate=top;
       for(int i=0;i<n;i++)
       {
        if(i==canditate) continue;
         if(arr[canditate][i]==1 || arr[i][canditate]==0)
         return -1;
       }
       return canditate;
    }
};
int main()
{
    solution t;
    vector<vector<int>>arr={{1, 1, 0}, {0, 1, 0}, {0, 1, 1}};
    cout<<t.celebrity(arr);
    return 0;
}
