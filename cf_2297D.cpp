#include<iostream>
#include<vector>
#include<numeric>
using namespace std;

void solve(vector<long long int>&v, long long int m)
{
    int n = v.size();
    long long int g = gcd(m, n-1);
    long long int x = (m-1)*n;
    long long s=0;
    for(auto c:v)s+=c;
    long long ans = x - (x-s)%g;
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
        vector<long long int>v(n);
        for(long long int &i:v)cin>>i;
        solve(v, m);
    }
}
