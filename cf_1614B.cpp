#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;

void solve(vector<pair<int, int>>&v, vector<int>&a)
{
    a[0] = 0;
    int n = v.size();
    sort(v.rbegin(), v.rend());
    vector<int>pos(n+1);
    pos[0] = 0;
    int p=1, neg=-1;
    int t=0;
    for(int i=0; i<n; i++)
    {
        if(i%2==0)
        {
            pos[v[i].second] = p;
            p++;
        }
        else
        {
            pos[v[i].second] = neg;
            neg--;
        }
    }
    long long s=0;
    for(int i=0; i<=n; i++)s += 2LL*abs(pos[i])*a[i];
    cout<<s<<'\n';
    for(int i=0; i<=n; i++)
    {
        cout<<pos[i]<<' ';
    }
    cout<<'\n';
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
        vector<int>a(n+1);
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;
            a[i+1] = x;
            v[i] = {x, i+1};
        }
        solve(v, a);
    }
}
