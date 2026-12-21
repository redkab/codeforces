#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>&v, int k)
{
    bool a=0;
    int n = v.size();
    int big = *max_element(v.begin(), v.end());
    int small = *min_element(v.begin(), v.end());
    for(int i=0; i<n; i++)
    {
        if(v[i] != big && v[i] != small)
        {
            a=1;
            break;
        }
    }
    if(big==small)
    {
        cout<<0<<'\n';
        return;
    }
    long long ans;
    if(a)
    {
        ans = 1LL*big - 1LL*small+ 2LL*k;
        cout<<ans<<'\n';
        return;
    }
    cout<<1LL*big - 1LL*small + 1LL*k<<'\n';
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
        vector<int>v(n);
        for(int &i:v)cin>>i;
        solve(v, k);
    }
}
