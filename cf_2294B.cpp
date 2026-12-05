#include<iostream>
using namespace std;

void solve(int x, int k)
{
    int l = (k/2)*3 + k%2;
    int r = (k/2)*5 + (k%2)*3;
    if(l<=x && x<= r)
    {
        cout<<"YES\n";
        return;
    }
    cout<<"NO\n";
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int x, k;
        cin>>x>>k;
        solve(x, k);
    }
}
