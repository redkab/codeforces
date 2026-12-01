#include<iostream>
#include<vector>
using namespace std;

void solve(int n, int a, int b, int c)
{
    vector<int>dp(n+1, -1e9);
    dp[0] = 0;
    for(int i=1; i<=n; i++)
    {
        if(i-a >= 0)dp[i] = max(dp[i], 1+dp[i-a]);
        if(i-b >= 0)dp[i] = max(dp[i], 1+dp[i-b]);
        if(i-c >= 0)dp[i] = max(dp[i], 1+dp[i-c]);
    }
    cout<<dp[n]<<'\n';
}

int main()
{
    int n, a, b, c;
    cin>>n>>a>>b>>c;
    solve(n, a, b, c);
}
