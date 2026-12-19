#include<iostream>
#include<vector>
using namespace std;

vector<int>dp;

int f(int a, int b)
{
    if(dp[a] != -1)return dp[a];
    if(a==b)return dp[a] = 1;
    if(a%3!=0)return dp[a] = 0;
    return dp[a] = f(a/3, b) || f((2*a)/3, b);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int a, b;
        cin>>a>>b;
        dp.assign(a+1, -1);
        int res = f(a, b);
        if(res)cout<<"YES\n";
        else cout<<"NO\n";
    }
}

