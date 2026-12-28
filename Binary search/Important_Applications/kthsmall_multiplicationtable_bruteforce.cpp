#include<iostream>
#include<vector>
using namespace std;
class solution
{
    public:
    int min(int a,int b)
    {
        return (a<b)?a:b;
    }
    bool lesselements(int max,int m,int n,int k)
    {
        int i,count=0;
        for(i=1;i<=n;i++)
        { 
           count+=min(m,(max/i));
        }
        return count>=k;
    }
    int find(int m,int n,int k)
    {
        int j;
        for(j=1;j<=m*n;j++)
        {
            if(lesselements(j,m,n,k)) return j;
        }
        return -1;
    }
};
int main()
{
    solution t;
    cout<<t.find(3,4,7);
}