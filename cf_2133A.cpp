#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>&v)
{
    vector<int>f(101, 0);
    for(int n:v)f[n]++;

    for(int x:f)
    {
        if(x>1)
        {
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";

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
        for(int &i:v)cin>>i;
        solve(v);
    }
}
