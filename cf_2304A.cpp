#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>&v)
{
    int n = v.size();
    v[0]--;
    v[n-1]--;
    for(int i=1; i<n-1; i++)v[i] -= 2;
    cout<<*max_element(v.begin(), v.end())<<'\n';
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
