#include<iostream>
#include<vector>
using namespace std;


void solve(vector<int>&v)
{
    for(int x=0; x<256; x++)
    {
        int xo =0;
        for(int a : v)
        {
            int b = a^x;
            xo = xo^b;
        }
        if(xo == 0)
        {
            cout<<x<<'\n';
            return;
        }
    }
    cout<<-1<<'\n';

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
        for(int i=0; i<n; i++)cin>>v[i];
        solve(v);
    }
}

