#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int bfs(int s, vector<vector<int>>&al, vector<bool>&vis, vector<int>&cost)
{
    vis[s] = 1;
    queue<int>q;
    q.push(s);
    int ans = cost[s];

    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        ans = min(ans, cost[node]);
        for(int neigh:al[node])
        {
            if(!vis[neigh])
            {
                q.push(neigh);
                vis[neigh] = 1;
            }
        }
    }
    return ans;
}

void solve(vector<vector<int>>&al, vector<int>&c)
{
    int n = al.size()-1;
    vector<bool>vis(n+1, 0);
    long long ans=0;
    for(int i=1; i<=n; i++)
    {
        if(!vis[i])ans += bfs(i, al, vis, c);
    }
    cout<<ans<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int n, m;
    cin>>n>>m;
    vector<int>c(n+1);
    for(int i=1; i<=n; i++)cin>>c[i];
    vector<vector<int>>al(n+1);
    for(int i=0; i<m; i++)
    {
        int a, b;
        cin>>a>>b;
        al[a].push_back(b);
        al[b].push_back(a);
    }
    solve(al, c);
}

