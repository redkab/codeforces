#include<iostream>
#include<vector>
#include<string>
using namespace std;

int owlLength(string &s)
{
    int lpos=-1, wpos=-1;
    int n = s.length();
    for(int i=n-1; i>=0; i--)
    {
        if(s[i] == 'l')
        {
            lpos = i;
            break;
        }
    }

    if(lpos == -1)return 0;
    for(int i=lpos-1; i>=0; i--)
    {
        if(s[i] == 'w')
        {
            wpos = i;
            break;
        }
    }
    if(wpos==-1)return 0;
    int oc=0;

    for(int i=wpos-1; i>=0; i--)
    {
        if(s[i] == 'o')oc++;
    }
    if(oc)return oc+2;
    else return 0;
}

void solve(string &s, int k)
{
    int n = s.length();
    int init = owlLength(s);
    if(k)
    {
        s[n-1] = 'l';
        k--;
    }

    if(k)
    {
        s[n-2] = 'w';
        k--;
    }

    for(int i=n-3; i>=0 && k>0; i--)
    {
        if(s[i] != 'o' && k>0)
        {
            s[i] = 'o';
            k--;
        }
        if(k==0)break;
    }

    int newOwl = owlLength(s);
    cout<<max(init, newOwl)<<'\n';
}




int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        string s;
        cin>>s;
        solve(s, k);
    }
}
