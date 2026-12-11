#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>&v)
{
    int n=v.size(), e=0, o=0;
    for(int x:v)
    {
        if(x%2)o++;
        else e++;
    }
    if(e==0)
    {
        cout<<o-1<<'\n';
        return;
    }
    cout<<1+o<<'\n';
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
        for(int i=0; i<n; i++)cin>>v[i];
        solve(v);
    }
}
