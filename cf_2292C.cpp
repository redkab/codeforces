#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool al(string &s)
{
    char e = s[0];
    int n = s.length();
    for(int i=0; i<n; i+=2)if(s[i] != e)return 0;
    char o = s[1];
    if(o==e)return 0;
    for(int i=1; i<n; i+=2)if(s[i] != o)return 0;
    return 1;
}

void solve(string &s)
{
    if(s.length()%2)
    {
        cout<<"No\n";
        return;
    }
    if(al(s))
    {
        cout<<"No\n";
        return;
    }
    cout<<"Yes\n";
}
int main()
{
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
