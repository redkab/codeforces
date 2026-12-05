#include<iostream>
#include<string>
using namespace std;

void solve(string &s)
{
    char a = s[0];
    int n = s.length();
    int l=1;
    for(int i=1; i<n; i++)
    {
        if(s[i] == a)l++;
        else break;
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
        int n;
        cin>>n;
        string s;
        cin>>s;
        solve(s);
    }
}
