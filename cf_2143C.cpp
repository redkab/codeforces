#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void dfs(int i, vector<vector<int>>&al, vector<bool>&vis, stack<int>&stk)
{
    vis[i] = 1;
    for(int neigh:al[i])
    {
        if(!vis[neigh])dfs(neigh, al, vis, stk);
    }
    stk.push(i);
}
void solve(vector<vector<int>>al)
{
    int n = al.size()-1;
    vector<bool>vis(n+1, 0);
    stack<int>stk;
    for(int i=1; i<=n; i++)
    {
        if(!vis[i])
        {
            dfs(i, al, vis, stk);
        }
    }
    vector<int>ans(n+1);
    int a=1;
    while(!stk.empty())
    {
        ans[stk.top()] = a++;
        stk.pop();
    }
    for(int i=1; i<=n; i++)cout<<ans[i]<<' ';
    cout<<'\n';
}



int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<vector<int>>al(n+1);
        for(int i=0; i<n-1; i++)
        {
            int x, y, u, v;
            cin>>u>>v>>x>>y;
            if(x>y)
            {
                al[v].push_back(u);
            }
            else al[u].push_back(v);

        }
        solve(al);
    }
}

