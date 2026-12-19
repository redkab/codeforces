#include<iostream>
#include<vector>
using namespace std;


int f(int a, int b)
{
    if(a==b)return 1;
    if(a%3)return 0;
    return f(a/3, b) || f((2*a)/3, b);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int a, b;
        cin>>a>>b;
        int res = f(a, b);
        if(res)cout<<"YES\n";
        else cout<<"NO\n";
    }
}

