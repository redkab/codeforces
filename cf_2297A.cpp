#include<iostream>
#include<vector>
using namespace std;

int cost(vector<int>&t)
{
    int n = t.size();
    int m = t[0];
    int ans=0;
    ans +=m;
    for(int i=1; i<n; i++)
    {
        m = max(m, t[i]);
        ans +=m;
    }
    return ans;
}


int a(vector<int>&v, int x, int n)
{
    int ans = 0;
    for(int i=0; i<=n; i++)
    {
        vector<int>t;
        for(int j=0; j<i; j++)t.push_back(v[j]);
        t.push_back(x);
        for(int j=i; j<n; j++)t.push_back(v[j]);
        ans = max(ans, cost(t));
    }
    return ans;
}

void solve(vector<int>&v, int x)
{
    vector<int>c;
    for(int i=1; i<=v.size(); i++)
    {
        c.push_back(a(v, x, i));
    }
    for(int t:c)cout<<t<<' ';
    cout<<'\n';
}


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, x;
        cin>>n>>x;
        vector<int>v(n);
        for(int &i:v)cin>>i;
        solve(v, x);
    }
}
