#include<iostream>
#include<map>
#include<vector>
using namespace std;

long long int dist(pair<long long int, long long int>p)
{
    int l = p.first, r=p.second;
    if(l<0 && r>0)
    {
        return 2*(abs(l)+ abs(r));
    }
    if(l<0 && r<0)
    {
        return 2*l;
    }
    else return 2*r;
}

void solve(map<long long int, long long int>&m, long long int cap)
{
    long long int n = m.size();
    vector<pair<long long int, long long int>>v(n+1);
    pair<long long int, long long int>p = {0, 0};
    for(long long int i=1; i<=n; i++)
    {
        long long int pos = m[i];
        long long int l = p.first, r = p.second;
        if(l<=pos && pos<=r)
        {
            v[i] = p;
            continue;
        }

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
    long long int ans = 0;
    for(int i=1; i<=n; i++)
    {
        if(dist(v[i]) <= cap)ans = i;
    }
    cout<<ans<<'\n';
}


int main()
{
    long long int n, t;
    cin>>n>>t;
    map<long long int, long long int>m;
    for(int i=1; i<=n; i++)
    {
        long long int x;
        cin>>x;
        m[i] = x;
    }
    solve(m, t);
}
