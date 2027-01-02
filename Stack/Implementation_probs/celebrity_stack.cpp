#include<iostream>
#include<vector>
#include<stack>
using namespace std;
class solution
{
    public:
    int celebrity(vector<vector<int>>arr)
    {
        stack<int>st;
        int n=arr.size(),i;
        for(i=0;i<n;i++)
        st.push(i);
        while(st.size()>1)
        {
           int top=st.top();
           st.pop();
           int down=st.top();
           st.pop();
           if(arr[top][down]==1)
           st.push(down);
           else if(arr[down][top]==1)
           st.push(top);
        }
        int canditate=st.top();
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