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
    if(!r && p>0)
    {
        f = "PSR";
        h = "PS";
        if(p<s)
        {
            x = "S";
            half = p;
            sing = s-p;
        }
        else
        {
            x = "P";
            half = s;
            sing = p-s;
        }
    }
    else if(!p && s>0)
    {
        f = "SRP";
        h = "SR";
        if(r<s)
        {
            x = "S";
            half = r;
            sing = s-r;
        }
        else
        {
            x = "R";
            half = s;
            sing = r-s;
        }
    }

    else
    {
        f = "RPS";
        h = "RP";

        if(r<p)
        {
            x = "P";
            half = r;
            sing = p-r;
        }
        else
        {
            x = "R";
            half = p;
            sing = r-p;
        }
    }


    

    //cout<<f<<' '<<h<<' '<<x<<' '<<full<<' '<<half<<' '<<sing<<' '<<'\n';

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
