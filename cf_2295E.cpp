#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<pair<int, int>>&v, vector<pair<int, int>>&rev)
{
    sort(v.begin(), v.end());
    sort(rev.begin(), rev.end());
    vector<int>dp, dprev;

    int n = v.size();
    vector<int>xs, ys;

    for(int i=0; i<n; i++)
    {
        xs.push_back(v[i].second);
        ys.push_back(v[i].first);
    }

    for(int num : xs)
    {
        auto it = upper_bound(dp.begin(), dp.end(), num);
        if(it == dp.end())dp.push_back(num);
        else *it = num;
    }
    int a = dp.size();

    for(int num : ys)
    {
        auto it = upper_bound(dprev.begin(), dprev.end(), num);
        if(it == dprev.end())dp.push_back(num);
        else *it = num;
    }
    int b = dprev.size();
    cout<<max(a, b)<<'\n';
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<pair<int, int>>v(n), rev(n);
        for(int i=0; i<n; i++)
        {
            int x, y;
            cin>>x>>y;
            v[i] = {x, y};
            rev[i] = {y, x};
        }
        solve(v, rev);
    }
}
