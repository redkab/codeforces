#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<long long>&v, long long m)
{
    int n = v.size();
    long long ans = 1;
    for(long long i=0; i<n; i++)
    {
        long long a = i+1;
        long long b = m - v[i] +1;
        ans = (ans*min(a, b))%998244353;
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
        long long int n, m;
        cin>>n>>m;
        vector<long long>v(n);
        for(long long &i:v)cin>>i;
        solve(v, m);
    }
}
