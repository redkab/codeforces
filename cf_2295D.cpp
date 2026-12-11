#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool hor(char x)
{
    return x=='L'|| x=='R';
}
    
void solve(string &s)
{
    int n = s.length();
    int ans=0, curr=1;
    for(int i=1; i<n; i++)
    {
        if(hor(s[i]) == hor(s[i-1]))
        {
            if(s[i] != s[i-1])
            {
                ans += curr;
            }
            curr++;
        }
        else
        {
            curr=1;
        }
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
        cin>>n;
        string s;
        cin>>s;
        solve(s);
    }
}
