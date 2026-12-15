#include<iostream>
using namespace std;

void solve(int n)
{
    if(n==1)cout<<1<<'\n';
    else if(n%4==0)cout<<1<<'\n';
    else if(n%4==3)cout<<0<<'\n';
    else cout<<2<<'\n';
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        solve(n);
    }
}
