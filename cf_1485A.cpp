#include<iostream>
using namespace std;

void solve(int a, int b)
{
    int ans=1e9;

    for(int i=0; i<=30; i++)
    {
        int tb = b+i;
        if(tb==1)continue;
        int ops = i;
        int ta = a;
        while(ta)
        {
            ta/=tb;
            ops++;
        }
        ans = min(ans, ops);
    }
    cout<<ans<<'\n';
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        solve(a, b);
    }
}
