#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int bfs(vector<vector<int>>&al, int s)
{
    int n = al.size()-1;
    vector<bool>vis(n+1);
    queue<int>q;
    vis[s] = 1;
    q.push(s);
    int c=0;
    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        c++;
        for(int neigh:al[node])
        {
            if(!vis[neigh])
            {
                vis[neigh] = 1;
                q.push(neigh);
            }
        }
    }
    return c;
}



void solve(vector<vector<int>>&al, int m, int n)
{
    int x = bfs(al, 1);
    if(x!=n)
    {
        cout<<"NO\n";
        return;
    }
    int c = m-n+1;
    if(c==1)
    {
        cout<<"FHTAGN\n";
    }
    else cout<<"NO\n";
}

int main()
{
    int n, m;
    cin>>n>>m;
    vector<vector<int>>al(n+1);
    for(int i=0; i<m; i++)
    {
        int a, b;
        cin>>a>>b;
        al[a].push_back(b);
        al[b].push_back(a);
    }

    solve(al, m, n);
}

