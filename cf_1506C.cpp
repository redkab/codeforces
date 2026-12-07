#include<iostream>
#include<vector>
#include<string>
using namespace std;

void solve(string &a, string &b)
{
    int n = a.length(), m = b.length();
    vector<vector<int>>dp(n+1, vector<int>(m+1, 0));
    int i=n, j=m;
    int l=0;

    for(int i=n-1; i>=0; i--)
    {
        for(int j=m-1; j>=0; j--)
        {
            if(a[i] == b[j])
            {
                dp[i][j] = 1 + dp[i+1][j+1];
                l = max(l, dp[i][j]);
            }
        }
    }
    cout<<n+m-2*l<<'\n';
}


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        string a, b;
        cin>>a>>b;
        solve(a, b);
    }
}
