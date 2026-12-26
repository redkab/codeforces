#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

void solve(string &s)
{
    int n = s.length();
    int x=0, ans=0;

    for(int i=0; i<n; i++)
    {
        if(s[i] == 'R')
        {
            x++;
        }
        else
        {
            ans++;
            ans+=x/2;
            x=0;
        }
    }
    ans +=x/2;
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
        cin>>n;
        string s;
        cin>>s;
        solve(s);
    }
}
        
