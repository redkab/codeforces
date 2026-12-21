#include<iostream>
#include<map>
#include<vector>
using namespace std;

int dist(pair<int, int>p)
{
    int l = p.first, r=p.second;
    if(l<0 && r>0)
    {
        return 2*(l+r);
    }
    if(l<0 && r<0)
    {
        return 2*l;
    }
    else return 2*r;
}

void solve(map<int, int>&m, int cap)
{
    int n = m.size();
    vector<pair<int, int>>v(n+1);
    pair<int, int>p = {0, m[1]};
    v[1] = p;
    for(int i=2; i<=n; i++)
    {
        int pos = m[i];
        int l = p.first, r = p.second;
        if(l<=pos && pos<=r)continue;
        if(pos<l)
        {
            p = {pos, r};
            v[i] = p;
        }
        else if(pos>r)
        {
            p = {l, pos};
            v[i] = p;
        }
    }
    int ans = 0;
    for(int i=1; i<=n; i++)
    {
        if(dist(v[i]) <= cap)ans = i;
    }
    cout<<ans<<'\n';
}


int main()
{
    int n, t;
    cin>>n>>t;
    map<int, int>m;
    for(int i=1; i<=n; i++)
    {
        int x;
        cin>>x;
        m[i] = x;
    }
    solve(m, t);
}
