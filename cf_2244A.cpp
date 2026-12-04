#include<iostream>
#include<vector>
#include<string>
using namespace std;


void solve(string &s)
{
    vector<int>v;
    int curr=0;
    for(int i=0; i<s.length(); i++)
    {
        if(s[i] == '#')
        {
            curr++;
        }
        if(s[i] == '*')
        {
            if(curr > 0)
            {
                v.push_back(curr);
            }
            curr=0;
        }
    }
    if(curr)v.push_back(curr);
    int ans = 0;
    for(int l : v)
    {
        int t;
        if(l%2)t = l/2 + 1;
        else t = l/2;
        ans = max(ans, t);
    }
    cout<<ans<<'\n';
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
        string s;
        cin>>n>>s;
        solve(s);
    }
}

