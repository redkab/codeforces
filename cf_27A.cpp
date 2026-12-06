#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>&v)
{
    for(int i=0; i<v.size(); i++)
    {
        if(v[i] != i+1)
        {
            cout<<i+1<<'\n';
            return;
        }
    }
    cout<<v.size()+1<<'\n';
}
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int  &i:v)cin>>i;
    sort(v.begin(), v.end());
    solve(v);
}
