#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>&b, vector<int>&g)
{
    int n = b.size(), m = g.size();
    sort(b.begin(), b.end());
    sort(g.begin(), g.end());
    int i=0, j=0, ans=0;
    while(i<n && j<m)
    {
        if(abs(b[i] - g[j])<=1)
        {
            ans++;
            i++;
            j++;
        }
        else if(b[i] < g[j])i++;
        else j++;
    }
    cout<<ans<<'\n';
}

int main()
{
    int n;
    cin>>n;
    vector<int>b(n);
    for(int &i:b)cin>>i;
    int m;
    cin>>m;
    vector<int>g(m);
    for(int &i:g)cin>>i;
    solve(b, g);
}

