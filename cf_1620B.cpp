#include<iostream>
#include<vector>
#include<algorithm>
#include<utility>
using namespace std;
#define vpii vector<pair<int, int>>

void solve(vpii &u, vpii &d, vpii &l, vpii &r)
{
    vector<long long int>ar;
    int b, h;
    b = d[d.size()-1].first - d[0].first;
    h = u[0].second;
    ar.push_back(1LL*b*h);
    b = u[u.size()-1].first - u[0].first;
    h = u[0].second;
    ar.push_back(1LL*b*h);
    b = l[l.size()-1].second - l[0].second;
    h = r[0].first;
    ar.push_back(1LL*b*h);
    b = r[r.size()-1].second - r[0].second;
    h = r[0].first;
    ar.push_back(1LL*b*h);
    long long int ans = 0;
    for(long long x : ar)ans = max(ans, x);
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
        int w, h;
        cin>>w>>h;
        int x, k;
        cin>>k;
        vector<pair<int, int>>d, u;
        for(int i=0; i<k; i++)
        {
            cin>>x;
            d.push_back({x, 0});
        }
        cin>>k;
        for(int i=0; i<k; i++)
        {
            cin>>x;
            u.push_back({x, h});
        }
        cin>>k;
        vector<pair<int, int>>l, r;
        for(int i=0; i<k; i++)
        {
            cin>>x;
            l.push_back({0, x});
        }
        cin>>k;
        for(int i=0; i<k; i++)
        {
            cin>>x;
            r.push_back({w, x});
        }
        solve(u, d, l, r);
    }
}
