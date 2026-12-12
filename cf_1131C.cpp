#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>&v)
{
    int n = v.size();
    sort(v.begin(), v.end());
    vector<int>o, e;
    for(int i=0; i<n; i++)
    {
        if(i%2==0)e.push_back(v[i]);
        else o.push_back(v[i]);
    }
    reverse(o.begin(), o.end());
    for(int x:e)cout<<x<<' ';
    for(int x:o)cout<<x<<' ';
    cout<<'\n';
}

int main()
{
    int t=1;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int &i:v)cin>>i;
        solve(v);
    }
}
