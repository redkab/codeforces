#include<iostream>
#include<string>
#include<vector>
#include<map>
using namespace std;

void solve(string &s, string &c, string &t)
{
    map<char, char>sw;
    sw['S'] = 'D';
    sw['D'] = 'S';
    int n = c.length();
    for(int i=0; i<n-1; i++)
    {
        if(s[i] == 'S')
        {
            if(c[i+1] == '0')c[i+1] = '1';
            else c[i+1] = '0';
            if(t[i+1] == '0')t[i+1] = '1';
            else t[i+1] = '0';
            if(i+1<n)
            {
                s[i+1] = sw[s[i+1]];
            }
            //cout<<c<<'\n'<<t<<'\n'<<'\n';
        }
    }
    int ca=0, cb=0;
    for(int i=0; i<n; i++)
    {
        if(c[i] == '1')ca++;
        if(t[i] == '1')cb++;
    }

    if(ca==cb)cout<<"YES\n";
    else cout<<"NO\n";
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
        string i, e;
        cin>>i>>e;
        solve(s, i, e);
    }
}
