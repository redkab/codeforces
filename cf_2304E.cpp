#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define INF 1e18

void solve(vector<long long int>&a)
{
    int n = a.size();
    vector<vector<long long>>dp(n+1, vector<long long>(2, INF));
    dp[1][0] = 0;

    if(n>=2)
    {
        dp[2][0] = abs(a[1] - a[2]);
        dp[2][1] = abs(a[1] - a[2]);
    }

    for(int i = 3; i <= n; i++)
    {
        dp[i][0] = min(dp[i-1][0] + abs(a[i-1] - a[i]), dp[i-1][1] + abs(a[i-2] - a[i]));
        dp[i][1] = min(dp[i-2][0] + abs(a[i-2] - a[i]), dp[i-2][1] + abs(a[i-3] - a[i]) + abs(a[i] - a[i-1]));
    }
    cout << min(dp[n][0], dp[n][1]) << '\n';
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<long long int>v(n);
        for(int i=0; i<n; i++)cin>>v[i];
        solve(v);
    }
}
