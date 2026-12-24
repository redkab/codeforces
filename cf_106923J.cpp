#include<iostream>
#include<map>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

void solve(int r, int p, int s)
{
    int full = min({r, p, s}), half, sing;
    r-=full, s-=full, p-=full;
    string f, h, x, ans;
    if(!r)
    {
        if(p<s)
        {
            f = "PSR";
            h = "PS";
            x = "S";
            half = p;
            sing = p-s;
        }
        else
        {
            f = "SRP";
            h= "SP";
            x = "P";
            half = s;
            sing = s-p;
        }
    }
    else if(!p)
    {
        if(s<r)
        {
            f = "SRP";
            h = "SR";
            x = "R";
            half = s;
            sing = s-r;
        }
        else
        {
            f = "RPS";
            h = "RS";
            x = "S";
            half = r;
            sing = r-s;
        }
    }
    else if(!s)
    {
        if(r<p)
        {
            f = "RPS";
            h = "RP";
            x = "P";
            half = r;
            sing = r-p;
        }
        else
        {
            f = "PSR";
            h = "PR";
            x = "R";
            half = p;
            sing = p-r;
        }
    }

    cout<<f<<' '<<h<<' '<<x<<' '<<full<<' '<<half<<' '<<sing<<' '<<'\n';

    for(int i=0; i<full; i++)
    {
        ans += f;
    }
    for(int i=0; i<half; i++)
    {
        ans += h;
    }
    for(int i=0; i<sing; i++)
    {
        ans += x;
    }
    int c=0;
    map<char, char>m;
    m['R'] = 'P';
    m['P'] = 'S';
    m['S'] = 'R';
    int n = ans.length();

    for(int i=0; i<n-1; i++)
    {
        if(ans[i+1] == m[ans[i]])c++;
    }
    cout<<c<<'\n';
    cout<<ans<<'\n';


}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int r, p, s;
        cin>>r>>p>>s;
        solve(r, p, s);
    }
}
