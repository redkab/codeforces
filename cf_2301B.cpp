#include<iostream>
#include<vector>
using namespace std;

void solve(int n, int m, int x, int y)
{
    if(x==1 || x==n || y==1 || y==m)
    {
        cout<<"Alice\n";
        return;
    }

    if((n*m)%2==0)
    {
        cout<<"Alice\n";
        return;
    }

    cout<<"Bob\n";
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, m;
        cin>>n>>m;
        int x, y;
        cin>>x>>y;
        solve(n, m, x, y);
    }
}
