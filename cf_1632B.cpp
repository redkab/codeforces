#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int p(int x)
{
    int l = (int)log2(x);
    return (1<<l) - 1;
}

void solve(int n)
{
    int x = p(n-1);
    //cout<<"x is "<<x<<'\n';
    for(int i=x; i>=0; i--)
    {
        cout<<i<<' ';
    }
    for(int i=x+1; i<n; i++)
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
