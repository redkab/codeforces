#include<iostream>
#include<vector>
#include<string>
#include<queue>
using namespace std;

int bfs(vector<vector<bool>>&al, vector<bool>&vis, int s)
{
    queue<int>q;
    vis[s] = 1;
    q.push(s);

    while(!q.empty())
    {
        int n = q.front();
        q.pop();
        for(int i=0; i<26; i++)
        {
            if(!vis[i] && al[n][i])
            {
                vis[i] = 1;
                q.push(i);
            }
        }
    }
    return 1;
}


class DSU{
    private :
        vector<int>p;
    public:
        DSU(int n)
        {
            p.resize(n);
            for(int i=0;i<n;i++) p[i] = i;
        }
        int find(int x){
            if(x == p[x]) return x;
            return p[x] = find(p[x]);
        }

        void unite(int u,int v){
            int x = find(u),y = find(v);

            p[y] = x;
        }
};


void solve(vector<string>&v)
{
    DSU d(26);
    vector<bool> ex(26,false);

    for(string x:v)
    {
        ex[x[0] - 'a'] = true;
        int l = x.length();
        for(int i=1; i<l; i++)
        {
            ex[x[i] - 'a'] = true;
            d.unite(x[0]-'a', x[i]-'a');
        }
    }
    int ans=0;
    for(int i=0; i<26; i++)
    {
        if(ex[i] && d.find(i)==i)ans++;
    }
    cout<<ans<<'\n';
}
int main()
{
    int n;
    cin>>n;
    vector<string>v(n);
    for(int i=0; i<n; i++)
    {
        string x;
        cin>>x;
        v[i] = x;
    }
    solve(v);
}


