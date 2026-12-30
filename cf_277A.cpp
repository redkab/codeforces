#include<iostream>
#include<vector>
using namespace std;

class DSU
{
    private:
        vector<int>par, sz;

    public:
        DSU(int n)
        {
            par.resize(n);
            sz.resize(n,1);
            for(int i = 1; i <= n; i++)
            {
                par[i] = i;
            }
        }

        int find(int x)
        {
            if(par[x] == x)return x;
            return par[x] = find(par[x]);
        }

        void unite(int a, int b)
        {
            a = find(a);
            b = find(b);

            if(a==b)return;

            if(sz[a] <sz[b])swap(a, b);
            par[b] = a;
            sz[b] += sz[a];
        }
        int getSize(int x)
        {
            return sz[find(x)];
        }

};

int main()
{
    int n, m;
    cin>>n>>m;
    vector<vector<int>>v(n+1);
    vector<bool>used(m+1);
    for(int i=1; i<=n; i++)
    {
        int x,l;
        cin>>x;
        for(int j=0; j<x; j++)
        {
            cin>>l;
            v[i].push_back(l);
            used[l] = 1;
        }
    }
    DSU d(m+1);
    int c=0;
    for(int i=1; i<=n; i++)
    {
        if(v[i].empty())
        {
            c++;
            continue;
        }
        int l = v[i][0];
        for(int j=1; j<v[i].size(); j++)
        {
            d.unite(l, v[i][j]);
        }
    }
    for(int i=1; i<=m; i++)
    {
        if(d.find(i) == i && used[i])c++;
    }
    cout<<c-1<<'\n';
}
