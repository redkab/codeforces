#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>&v)
{
    int n = v.size();
    vector<int>x;
    for(int i=0; i<n; i++)
    {
        if(v[i]%3==1|| v[i] %3 == 0)x.push_back(v[i]);
    }
    if(x.size()==0)
    {
        cout<<-1<<'\n';
        return;
    }
    int ans = x[0];
    for(int l:x)ans = min(ans, l);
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
        int n;
        cin>>n;
        vector<int>v(n);
        for(int &i:v)cin>>i;
        solve(v);
    }
}
