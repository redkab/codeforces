#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;

void solve(vector<pair<int, int>>&v)
{
    sort(v.rbegin(), v.rend());
    int n = v.size();
    int pos=1;
    long long dist=0;
    for(int i=0; i<n; i++)
    {
        int dest = v[i].second;
        dist+= abs(pos-dest);
        pos = dest;
    }
    cout<<dist<<'\n';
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
        vector<pair<int, int>>v(n);
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;
            v[i]= {x, i+1};
        }
        solve(v);
    }
}
