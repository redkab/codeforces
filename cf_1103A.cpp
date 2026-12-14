#include<iostream>
#include<vector>
#include<string>
using namespace std;

void solve(string &s)
{
    int rc=0, cc=0;
    int n = s.length();
    for(int i=0; i<n; i++)
    {
        if(s[i] == '0')
        {
            cout<<3<<' '<<cc+1<<'\n';
            cc++;
            if(cc>=4)cc=0;
        }
        else
        {
            cout<<1<<' '<<2*rc + 1<<'\n';
            rc++;
            if(rc>=2)rc=0;
        }
    }
}


int main()
{
    string s;
    cin>>s;
    solve(s);
}

