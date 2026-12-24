#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>&v)
{
    int ans = -1e9;
    int yr=-1;
    int sz = v.size();
    for(int i=sz-1; i>0; i--)
    {
        int d = v[i] - v[i-1];
        if(d>0 && d>=ans)
        {
            ans = d;
            yr = i-1 + 2001;
        }
    }
    if(yr==-1)
    {
        cout<<-1<<'\n';
        return;
    }
    cout<<yr<<'\n';
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n+1);
        for(int&i:v)cin>>i;
        solve(v);
    }
}
