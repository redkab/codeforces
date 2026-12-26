#include<iostream>
using namespace std;
#define ll long long

void solve(ll n, ll m, ll l1, ll r1, ll l2, ll r2)
{
    if((n>l1) && ((l1<l2) || (l1==l2) && n-m > l1))
    {
        cout<<"Fish\n";
    }
    else cout<<"Cat"<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        ll n, m, l1, l2, r1, r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        solve(n, m, l1, r1, l2, r2);
    }
}
