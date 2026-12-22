#include<iostream>
#include<vector>
using namespace std;


void solve(long long int a, long long int b)
{
    long long mod = 998244353;
    long long fs = (a*(a+1))/2 + (b*(b+1))/2;

    long long ans = 2;
    if((a==1 && b==2) || (a==2 && b==1))
    {
        ans = 3;
        cout<<fs<<' '<<ans<<'\n';
        return;
    }
    if(a==1 && b==1)
    {
        cout<<fs<<' '<<2<<'\n';
        return;
    }
    
    if(a==b)ans +=2;
    if(a==b+1 || b==a+1)ans++;
    if(a==2)ans++;
    if(b==2)ans++;
    cout<<fs<<' '<<ans<<'\n';
}


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        long long int a, b;
        cin>>a>>b;
        solve(a, b);
    }
}
