#include<iostream>
#include<numeric>
using namespace std;

void solve(long long int a, long long int b)
{
    long long l = lcm(a, b);
    long long h = (a*b)/l;
    if(b%a==0)
    {
        cout<<(b*b)/a<<'\n';
        return;
    }
    cout<<l<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        long long int a, b;
        cin>>a>>b;
        solve(a, b);
    }
}
