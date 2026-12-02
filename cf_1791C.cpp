#include<iostream>
#include<string>
using namespace std;

void solve(string &s)
{
    int f=0, b = s.length()-1;
    while(f<=b)
    {
        if(s[f] != s[b])
        {
            f++;
            b--;
        }
        else break;
    }
    if(f>b)cout<<0<<'\n';
    else cout<<b-f+1<<'\n';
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
        string s;
        cin>>s;
        solve(s);
    }
}
