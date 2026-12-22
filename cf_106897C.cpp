#include<iostream>
using namespace std;

void solve(int n)
{
    for(int i=1; i<=n; i++)
    {
        cout<<i<<' ';
    }
    cout<<'\n';
    for(int i=n+1; i<=2*n; i++)
    {
        cout<<i<<' ';
    }
    cout<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        solve(n);
    }
}
