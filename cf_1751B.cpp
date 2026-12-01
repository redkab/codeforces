#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;

void solve(ll n, ll k, ll b, ll s)
{
    vector<ll>v(n);
    v[0] += b*k;
    int i, j;
    ll rem = s-b*k;
    ll h = min(rem, k-1);
    v[0] = h;
    rem -=h;
    for(i=0, j=1; rem>0 &&j<n; i++, j++)
    {
        ll g = min(rem, k-1);
        v[j] = g;
        rem -=g;
    }
    while(j<n)v[j++] = 0;
    ll x=0, y=0;
    for(int i=0; i<n; i++)
    {
        x += v[i];
        y += v[i]/k;
    }
    if(!(x==s && y==b))
    {
        cout<<-1<<'\n';
        return;
    }
    for(int i=0; i<n; i++)cout<<v[i]<<' ';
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
        long long n, k, b, s;
        cin>>n>>k>>b>>s;
        solve(n, k, b, s);
    }
}
