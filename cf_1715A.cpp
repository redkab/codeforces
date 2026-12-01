#include<iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, m;
        cin>>n>>m;
        if(n==1 && 1==m)
        {
            cout<<0<<'\n';
            continue;
        }
        cout<<m+n-2 + min(m, n)<<'\n';
    }
}
