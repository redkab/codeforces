#include<iostream>
using namespace std;

void solve(int a)
{
    if(360%(180-a))cout<<"NO\n";
    else cout<<"YES\n";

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
