#include<iostream>
#include<vector>
using namespace std;


void solve(vector<int>&v)
{
    int n = v.size();
    for(int i=0; i<n; i++)
    {
        cout<<n +1 - v[i]<<' ';
    }
    cout<<'\n';
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    for(int &i:v)cin>>i;
    solve(v);
    
}

