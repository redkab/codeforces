#include<iostream>
#include<vector>
using namespace std;

class DSU
{
    private:
        vector<int>p;
    public:
        DSU(int n)
        {
            p.resize(n+1);
            for(int i=1; i<=n; i++)p[i]= i;
        }

        int find(int x)
        {
            if(p[x] == x)return x;
            return p[x] = find(p[x]);
        }

        void unite(int u, int v)
        {
            int x = find(u), y = find(v);
            p[y] = x;
        }
};

int main()
{
    int n, m;
    cin>>n>>m;
    vector<bool>used(m+1,false);
    vector<vector<int>>v(n+1);
    DSU d(m);
    for(int i=1; i<=n; i++)
    {
        int s;
        cin>>s;
        for(int j=0; j<s; j++)
        {
            int l;
            cin>>l;
            v[i].push_back(l);
            used[l] = true;
        }
    }
    int dumb=0;

    for(int i=1; i<=n; i++)
    {
        int s = v[i].size();
        if(!s)
        {
            dumb++;
            continue;
        }
        int l = v[i][0];
        for(int j=1; i<s; i++)
        {
            d.unite(l, v[i][j]);
        }
    }

    int c=0;
    for(int i=1; i<=m; i++)
    {
        if(d.find(i) == i && used[i])c++;
    }
    cout << dumb << " " << c << "\n";
    cout<<dumb + c - 1<<'\n';
}



