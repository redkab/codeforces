#include<iostream>
#include<vector>
#include<queue>
#include<utility>
using namespace std;

int dr[4] = {0, 0, 1, -1};
int dc[4] = {1, -1, 0, 0};

int dist(pair<int, int>a, pair<int, int>b)
{
    return (a.first- b.first)*(a.first-b.first) + (a.second-b.second)*(a.second - b.second);
}

vector<pair<int, int>> bfs(vector<string>&g, pair<int, int>s, vector<vector<bool>>&vis)
{
    queue<pair<int, int>>q;
    q.push(s);
    int n = g.size();

    vis[s.first][s.second] = 1;
    vector<pair<int, int>>ans;
    while(!q.empty())
    {
        pair<int, int>x = q.front();
        q.pop();
        ans.push_back(x);
        int r = x.first, c = x.second;
        for(int i=0; i<4; i++)
        {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if(nr>=0 && nr<n && nc>=0 && nc<n && g[nr][nc] == '0' && !vis[nr][nc])
            {
                vis[nr][nc] = 1;
                q.push({nr, nc});
            }
        }
    }
    return ans;
} 

void solve(vector<string>&v, pair<int, int>s, pair<int, int>d)
{
    int ans = 1e9;
    int n = v.size();
    vector<vector<bool>>vis(n, vector<bool>(n));
    vector<pair<int, int>>x = bfs(v, s, vis), y = bfs(v, d, vis);
    for(auto a : x)
    {
        for(auto b:y)
        {
            ans= min(ans, dist(a, b));
        }
    }
    cout<<ans<<'\n';
}



int main()
{
    int n;
    cin>>n;
    vector<string>v(n);
    pair<int, int>src, dest;
    int a,b , c, d;
    cin>>a>>b;
    src = {a-1, b-1};
    cin>>c>>d;
    dest = {c-1, d-1};
    for(int i=0; i<n; i++)
    {
        string x;
        cin>>x;
        v[i] = x;
    }
    solve(v, src, dest);
}
