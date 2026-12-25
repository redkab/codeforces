#include<iostream>
#include<vector>
using namespace std;

void solve(int n, int m, int l, int r)
{
    int diff = n-m;
    int ld = min(l, diff);
    int rd= diff -ld;
    cout<<l-ld<<' '<<r-rd<<'\n';
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, m, l, r;
        cin>>n>>m>>l>>r;
        solve(n, m, l, r);
    }
}
