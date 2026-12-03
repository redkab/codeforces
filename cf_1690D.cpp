#include<iostream>
#include<vector>
using namespace std;

void solve(string &s, int k)
{
    int n = s.length();
    vector<int>v(n, 0);
    int w=0;
    for(int i=0; i<n; i++)
    {
        if(s[i] == 'W')w++;
        v[i] = w;
    }
    int ans = k-v[k-1];
    for(int i=1; i+k-1<n; i++)
    {
        int r = k-(v[i+k-1] - v[i]);
        ans = min(ans, r);
    }
    cout<<ans<<'\n';
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        string s;
        cin>>s;
        solve(s, k);
    }
}
