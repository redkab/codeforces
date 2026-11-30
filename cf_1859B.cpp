#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<vector<long long>>&v)
{
    int n = v.size();
    long long sum=0, x=1e18, y=1e18;
    for(int i=0; i<n; i++)
    {
        sort(v[i].begin(), v[i].end());
        x = min(x, v[i][0]);
        y = min(y, v[i][1]);
        sum += v[i][1];
    }
    cout<<sum + x - y<<'\n';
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
        vector<vector<long long>>v(n);
        for(int i=0; i<n; i++)
        {
            int m;
            cin>>m;
            vector<long long>x(m);
            for(int j=0; j<m; j++)cin>>x[j];
            v[i] = x;
        }
        solve(v);
    }
}
