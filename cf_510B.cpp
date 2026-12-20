#include<iostream>
#include<vector>
using namespace std;

int dr[4] = {0, 0, 1, -1};
int dc[4] = {1, -1, 0, 0};

bool hasCycle(int r, int c, int pr, int pc, vector<string>&v, vector<vector<bool>>&vis)
{
    vis[r][c]  = 1;
    int n = v.size(), m = v[0].length();
    char col = v[r][c];   
    for(int i=0; i<4; i++)
    {
        int nr = r + dr[i];
        int nc = c + dc[i];
        if(nr>=0 && nr<n && nc>=0 && nc<m && v[nr][nc] == col)
        {
            if(!vis[nr][nc])
            {
                if(hasCycle(nr, nc, r, c, v, vis))return 1;
            }
            else if (nr != pr || nc != pc)return 1;
        }
    }

    return 0;
}



void solve(vector<string>&v)
{
    int n = v.size();
    int m= v[0].length();
    vector<vector<bool>>vis(n, vector<bool>(m, 0));
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(!vis[i][j] && hasCycle(i, j,-1, -1, v, vis))
            {
                cout<<"Yes\n";
                return;
            }
        }
    }
    cout<<"No\n";
}

int main()
{
    int n, m;
    cin>>n>>m;
    vector<string>v;
    for(int i=0; i<n; i++)
    {
        string x;
        cin>>x;
        v.push_back(x);
    }

    solve(v);
}
