#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

void solve(vector<int>&v)
{
    int n = v.size();
    map<int, vector<int>>m;
    for(int i=0; i<n; i++)
    {
        m[v[i]].push_back(i+1);
    }

    for(auto &[num, a] : m)
    {
        if(a.size()<2)
        {
            cout<<"-1\n";
            return;
        }
        else rotate(a.begin(), a.begin()+1, a.end());
    }

    for(auto &[num, a] : m)
    {
        for(int x:a)cout<<x<<' ';
    }
    cout<<'\n';
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int &i : v)cin>>i;
        solve(v);
    }
}
