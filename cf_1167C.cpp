#include<iostream>
#include<vector>
using namespace std;

vector<int>par, sz;

void init(int n)
{
    par.resize(n+1);
    sz.resize(n+1, 1);
    for(int i=1; i<=n; i++)par[i] = i;
}

int find(int x)
{
    if(par[x] == x)return x;
    else return par[x] = find(par[x]);
}

void unite(int a, int b)
{
    a = find(a);
    b = find(b);
    if(a==b)return;

    if(sz[a] < sz[b])
    {
        swap(a, b);
    }

    par[b] = a;
    sz[a] += sz[b];
}

int getSize(int n)
{
    return sz[find(n)];
}

int main()
{
    int n, m;
    cin>>n>>m;
    vector<vector<int>>v(m);
    for(int i=0; i<m; i++)
    {
        int x;
        cin>>x;
        for(int j=0; j<x; j++)
        {
            int d;
            cin>>d;
            v[i].push_back(d);
        }
    }

    init(n);
    for(int i=0; i<m; i++)
    {
        if(v[i].empty())continue;
        int p = v[i][0];
        for(int j=1; j<v[i].size(); j++)
        {
            unite(p, v[i][j]);
        }
    }

    for(int i=1; i<=n; i++)
    {
        cout<<getSize(i)<<' ';
    }
    cout<<'\n';
}


