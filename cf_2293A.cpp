#include<iostream>
#include<string>
#include<set>
using namespace std;

void solve(string &s)
{
    int n = s.length();
    set<string>ans;
    for(int i=0; i<n-1; i++)
    {
        if(s[i] == s[i+1])
        {
            string x;
            for(int j=0; j<=i; j++)x.push_back(s[j]);
            for(int j=i+2; j<n; j++)x.push_back(s[j]);
            ans.insert(x);
        }
    }
    cout<<ans.size()<<'\n';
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
