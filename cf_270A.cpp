#include<iostream>
using namespace std;

void solve(int a)
{
    if(a%30==0 && a>=60)cout<<"YES\n";
    else cout<<"NO\n";
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a;
        cin>>a;
        solve(a);
    }
}
