#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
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
    int lpos = -1;
    for(int i=n-1; i>=0; i--)
    {
        if(s[i] == 'l')
        {
            lpos = i;
            break;
        }
    }

    int oc=0;
    vector<int>v(n, 0);
    for(int i=0; i<n; i++)
    {
        v[i] = oc;
        if(s[i] == 'o')oc++;
    }
    int ans = owlLength(s);
    for(int i=1; i<n-1; i++)
    {
        int av=k;
        if(lpos == -1 || lpos <=i )
        {
            if(av==0)continue;
            av--;
        }
        if(s[i] != 'w')
        {
            if(av==0)continue;
            av--;
        }
        int os = min(i, v[i] + av);
        if(os>0)
        {
            int curr = os+2;
            ans = max(ans, curr);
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
        int n, k;
        cin>>n>>k;
        string s;
        cin>>s;
        solve(s, k);
    }
}
